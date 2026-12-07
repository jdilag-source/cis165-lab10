# cis165-lab10
Plannings...

program 1:
-The starting data is an array values of 5 ints and filled by rand() in for a loop (ranging from 1 to 100). set smallest and largest to values[0]. then loop from index 1 to 4 and compare each element to both. Finally, display the array, the smallest, and largest. 
program 2:
-Constant SIZE=10, array of 10 ints filled by rand() in a loop ranging from 1 to 150. ask the user for an integer target. set count=0, then loop through all 10 elements and add 1 when values[1] < target. finally, display the array, the target, and the count.  

Questions:
Why should minimum and maximum start with an actual array element?
-If I started at a made up number; it could be smaller than every value(or larger) and the program would report a number that is not in the array. Using values[0] guarantees the answer is always a real element even for all negative arrays.
How do your for-loop bounds match the array sizes?
-Both arrays use i < SIZE, so i goes from 0 SIZE-1, the last valid index. 
Why does the count use < rather than <=, and when is the counter initialized?
-The problem says a value equal to the target does not count so < only works. count is set to 0 before the loop so it starts clean and is not reset each pass. 
What do your zero-match, all-match, and repeated-value tests check?
-Target 0 checks that the count correctly stays 0 when nothing qualifies. Target 200 checks that all 10 get counted. 
