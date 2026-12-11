# Responsible Disclosure

Students in this course work on real commercial devices, so they sometimes find real vulnerabilities. This page covers what happens then, and the vocabulary students need to follow how disclosure works in industry.

## In This Course

When a student or team finds something that looks like a vulnerability:

1. **Stop and write it down.** Record what you did, what you saw, and how to reproduce it. Don't keep exploring further than you need to confirm it.
2. **Tell the instructor.** Don't post, present, or publish it, and don't contact the vendor yourself.
3. **The PI reports it** to the device's vendor or reseller.
4. **It stays private** until the vendor has had a chance to respond. Coursework, posters, and papers that mention it wait until it's cleared.

Some findings never become public, and that's a normal outcome.

## Key Terms

**Vulnerability.** A weakness that can be used to break a system's security. See [Security Basics](security_basics.md).

**Coordinated disclosure.** The finder reports a vulnerability privately to the vendor, gives them time to fix it, and agrees with them on when details become public. This is the standard approach, and the one this course follows. (*Full disclosure*, publishing immediately, is the main alternative and is not used here.)

**CVE (Common Vulnerabilities and Exposures).** A public catalog of known vulnerabilities, each with an ID like `CVE-2024-12345`. A CVE entry names the affected product and versions, describes the problem, and links to advisories. Reading a few CVE entries for devices like the ones in the testbed is a good way to see what real vulnerabilities look like.

**CVSS (Common Vulnerability Scoring System).** A standard way to rate a vulnerability's severity from 0 to 10, based on factors such as how it's reached (network, adjacent, local, or physical access), how hard it is to exploit, and what it affects. For medical devices, a score doesn't capture everything: patient safety can make a "medium" issue more serious than its number suggests.

**Security advisory.** A vendor's or agency's public notice about a vulnerability and its fix. In the United States, CISA publishes advisories for medical devices and other industrial equipment.

**Bug bounty.** A program in which a vendor pays for vulnerability reports. Every program has a **scope** (what you may test and how) and rules for reporting. Testing outside the scope isn't covered by the program's permission. Many medical device makers run disclosure programs, but not all pay bounties.

## Things to Discuss

- Why give a vendor time before going public? What happens if they never respond?
- Who else, beyond the vendor, is affected by a medical device vulnerability: hospitals, patients, regulators?
- Why might a low CVSS score understate the risk of a vulnerability in a device attached to a patient?
