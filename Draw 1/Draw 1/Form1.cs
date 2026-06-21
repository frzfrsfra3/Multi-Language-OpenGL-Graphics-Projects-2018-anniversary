using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Windows.Forms;

namespace Draw_1
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }
        Graphics g;
        Rectangle r;
        Pen p;
        Bitmap btm;
        void drawmethod(Brush b)
        {
          
           // g = CreateGraphics();
            r = new Rectangle(0, 0, 100, 100);
            p = new Pen(b);
            btm = new Bitmap(r.Width+1, r.Height+1);
            g = Graphics.FromImage(btm);
           // p = new Pen(Brushes.DarkBlue);
            g.DrawRectangle(p, r);
        }
        private void button1_Click(object sender, EventArgs e)
        {
          drawmethod(Brushes.Chocolate);
            pictureBox1.Image = btm;
        }


        private void pictureBox1_MouseLeave(object sender, EventArgs e)
        {
            drawmethod(Brushes.Chocolate);
            pictureBox1.Image = btm;
        }

        private void pictureBox1_MouseEnter(object sender, EventArgs e)
        {
            drawmethod(Brushes.DarkBlue);
            pictureBox1.Image = btm;
        }
    }
}
