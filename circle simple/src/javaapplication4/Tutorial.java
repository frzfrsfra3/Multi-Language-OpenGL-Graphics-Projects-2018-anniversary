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
public class Tutorial extends JFrame {
    public Tutorial()
    {
        setTitle("Toturial");
     setSize(960,960);
        setVisible(true);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
    }
    static public void Main()
    {
        Tutorial t=new Tutorial();
    }
}