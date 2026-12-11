# Networking Basics

Enough networking to read a packet capture and understand how the testbed's network is laid out. This supports the optional packet unit in [Module 7](../modules/module_7_wireless/) and the network labs in [Module 10](../modules/module_10_example_project/). It's tool-agnostic: the concepts apply to any switch, router, or capture tool.

## Addresses

- **MAC address:** a hardware address on the local network (for example, `02:00:5e:10:04:17`). The first three bytes often identify the manufacturer.
- **IP address:** a logical address used to route traffic between networks (for example, `192.168.50.23`). Addresses in `10.x.x.x`, `172.16–31.x.x`, and `192.168.x.x` are private and never routed on the public internet.
- **Subnet:** a group of addresses that can reach each other directly, written like `192.168.50.0/24` (the first 24 bits are the network; the rest are hosts).
- **Gateway:** the router a device sends traffic to when the destination is outside its subnet.
- **DHCP** hands out addresses automatically; **DNS** turns names (like `cloud.example.com`) into IP addresses.

## Ports and Services

A **port** number tells a device which program should receive the traffic. A service "listens" on a port.

| Port | Common service | Notes |
| --- | --- | --- |
| 22 | SSH | Encrypted remote shell |
| 23 | Telnet | Unencrypted remote shell; still found on embedded devices |
| 80 / 443 | HTTP / HTTPS | Web interfaces; HTTPS is encrypted |
| 1883 | MQTT | Lightweight messaging, common on IoT devices |
| 554 | RTSP | Video streams from cameras |

Services don't have to use their usual ports, so a service on an unusual port is worth a closer look.

## TCP and UDP

- **TCP** sets up a connection (the SYN, SYN-ACK, ACK handshake), numbers every byte, and resends lost data. Used when everything must arrive in order: web pages, file transfers, remote shells.
- **UDP** just sends packets, with no connection or guarantee. Used when speed matters more than completeness: DNS lookups, streaming, discovery messages.

## Layers

Each packet is wrapped in layers, and capture tools show them from the outside in:

| Layer | What it carries | Example |
| --- | --- | --- |
| Link | Local delivery | Ethernet, Wi-Fi |
| Network | Routing between networks | IP |
| Transport | Delivery to the right program | TCP, UDP |
| Application | The actual data | HTTP, MQTT, DNS |

## Segmentation: How the Testbed Is Built

A network can be split into isolated zones (often with **VLANs**, virtual networks that share the same switches), with a **firewall** deciding what may pass between them. The testbed uses this to keep research workstations, devices under test, servers, and guests apart, and the whole network is air-gapped from the internet. See the diagram in the [main README](../README.md#network).

## Reading a Packet Capture

A capture tool records traffic into a file (`.pcap` or `.pcapng`) that can be opened later in a packet analyzer. A first pass through any capture:

1. **Who's talking?** List the devices (by MAC and IP) and the conversations between them.
2. **What protocols?** Look at the protocol summary. Anything unexpected?
3. **What's in plain text?** Unencrypted protocols (HTTP, Telnet, MQTT without TLS) show their contents directly, sometimes including passwords.
4. **What's encrypted?** For TLS, you can still see who connected to whom, when, and how much data moved.
5. **What's odd?** Traffic to unknown addresses, regular "heartbeat" connections, services on unusual ports.

Only capture traffic on networks you own or have permission to monitor.
