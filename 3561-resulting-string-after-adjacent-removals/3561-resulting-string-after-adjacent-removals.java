class Solution {
    public String resultingString(String s) {
 
        Stack<Character>st = new Stack<>();
        int n = s.length();

        for(int i= 0 ; i<n ; i++)
        {
            if((!st.isEmpty())  && (Math.abs(s.charAt(i)-st.peek()) == 1 || Math.abs(s.charAt(i)-st.peek()) == 25))
            {
                st.pop();
            }
            else{
                st.push(s.charAt(i));
            }
            
        }

        StringBuilder a1 = new StringBuilder();

        while (!st.isEmpty()) {
            a1.append(st.pop());
        }

        return a1.reverse().toString();
        

    }
}