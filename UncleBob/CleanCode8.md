1) Uncle Bob says, based on Jack Reeves, that engineers produce the design, and in software that design is the source code.
In software, the code is the real design, not just plans or diagrams.


2) Uncle Bob argues that software should not receive every detail of its design before work begins. Buildings and machines are expensive to change once they are built, but software can change and improve as developers learn more. The idea is to create good designs while working, instead of trying to predict everything beforehand.


3) The main smells are rigidity (changes cause many more changes), fragility (changes break unrelated parts), immobility (code is hard to reuse), viscosity (the messy shortcut is easier than the good solution), needless complexity, needless repetition, and opacity (code is hard to understand).


4) Uncle Bob warns against adding extensions before they are needed. YAGNI means “You Aren’t Gonna Need It.” Add flexibility when the need is real, rather than guessing what might be needed later.


5) Uncle Bob shows how code can start clean and become messy as developers add features with quick fixes. Each change makes the system harder to understand and change, until the code becomes fragile and difficult to maintain.


6) Object-oriented design controls how parts of a program depend on each other. The code uses abstraction and polymorphism so a change in one part does not force changes everywhere else.


7) It is mainly a way to manage dependencies through polymorphism. OO is not just about classes or inheritance, it gives parts of the program a way to change on their own and keep the system flexible.
