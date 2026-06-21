/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */
package javaapplication4;
import java.awt.Color;
import javax.swing.JFrame;
import javax.swing.JPanel;
import java.awt.Graphics;
/**
 *
 * @author -
 */
public class JavaApplication4  extends JPanel{

    public void Paint(Graphics g)
    {
        setSize(500,500);
      //  g.drawOval(100, 100, 50, 50);
        g.setColor(Color.yellow);
        g.drawRect(30, 30, 50, 50);
        
        g.fillOval(100, 100, 50, 10);
    }
    /**
     * @param args the command line arguments
     */
    public static void main(String[] args) {
       JFrame MainFrame=new JFrame();
        MainFrame.setSize(600,600);
       JavaApplication4 circlepanel=new JavaApplication4();
       MainFrame.add(circlepanel);
       MainFrame.setVisible(true);
      
    }
    
}
