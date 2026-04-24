# operte

For now just a proof of concept, I plan on making this into some sort of graphing calculator. I'll start with basic trig, natural logs, e powers, etc. Then matrix operations, a lot of fun algorithms there. I want to do some derivatives/integrals after that, but I haven't yet read how to implement that in code.. except for definite derivatives maybe. The final would be an actual gui.

Currently I am using series with an optimization: each term is expressed as a ratio of the next term and the current term (or current term and previous term, doesn't matter). a(n) = a(n-1) * a(n)/a(n-1) basically. It is pretty simple to derive, and works very well on most well-behaving series. It avoids calculating a factorial, which often overflows.

I want to derive all basic series on my own, maybe even document everything? I think that will be fun. I have my Calc 2 textbook if something goes wrong, but I think I should be able to manage most trig on my own. Ln and such probably through taylor expansion (brute force). We will see when the semester ends.

**To do:**
* Ln & log
* All trig (+ hyperbolic)
* Rational exponents
* Complex number operations
* Different pi calculation methods (THAT will be fun to graph)
* Definite derivatives & Integrals
* MATRICIES and everything related
* Graphing

Obviously won't be the most efficient one, but this is just for fun.
