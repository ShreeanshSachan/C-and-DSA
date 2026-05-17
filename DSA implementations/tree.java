import java.util.*;
public class tree
{
    class Node{
        int data;
        Node left;
        Node right;
        Node(int data){
            this.data=data;
            this.left=null;
            this.right=null;
        }
    }
    
    public static Node root=null;
    
    public static Node insert(Node root, int val){
        if(root==null){
            return root;
        }
        
        if(root.data>val){
            root.left=insert(root.left, val);
        }else{
            root.right=insert(root.right,val);
        }
        
        return root;
    }
    public static int minvalue(Node root){
        if(root==null){
            return -1;
        }
        
        while(root.left!=null){
            root=root.left;
        }
        
        return root.data;
    }
    
    public static Node delete(Node root, int val ){
        if(root.data>val){
            root.left=delete(root.left,val);
        }else if(root.data<val){
            root.right=delete(root.right,val);
        }else{
            if(root.left==null && root.right==null){
                return null;
            }
            
            if(root.left==null){
                return root.right;
            }else if(root.right==null){
                return root.left;
            }
            
            root.data=minvalue(root.right);
            root.right=delete(root.right,root.data);
        }
        return root;
    }
    
    
 public static void preorder(Node root){
    if(root==null){
        return;
    }
    System.out.print(root.data+" ");
    preorder(root.left);
    preorder(root.right);
 }
    
        public static void inorder(Node root){
        if(root==null){
            return;
        }
        inorder(root.left);
        System.out.print(root.data+" ");
        inorder(root.right);
        
    }
    
        public static void postorder(Node root){
        if(root==null){
            return;
        }
        postorder(root.left);
        System.out.print(root.data+" ");
        postorder(root.right);
        
    }
    
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        
        
        while(true){
            int ch=sc.nextInt();
        switch(ch){
            case 1:
                int val=sc.nextInt();
                root=insert(root,val);
                break;
            case 2:
                val=sc.nextInt();
                delete(root,val);
                break;
                
            case 3:
                System.out.println("preorder:");
                preorder(root);
                 System.out.println();

                break;
            case 4:
                System.out.println("Inorder:");
                inorder(root);
                 System.out.println();

                break;
            case 5:
                System.out.println("Postorder: ");
                postorder(root);
                 System.out.println();

                break;
                
            default :
               break;
            
                
        }
        }
    }
}
