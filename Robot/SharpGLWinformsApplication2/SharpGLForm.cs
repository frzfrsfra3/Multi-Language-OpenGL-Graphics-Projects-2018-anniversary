using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Windows.Forms;
using SharpGL;

namespace SharpGLWinformsApplication2
{
    /// <summary>
    /// The main form class.
    /// </summary>
    public partial class SharpGLForm : Form
    {
        /// <summary>
        /// Initializes a new instance of the <see cref="SharpGLForm"/> class.
        /// </summary>
        public SharpGLForm()
        {
            InitializeComponent();
        }

        /// <summary>
        /// Handles the OpenGLDraw event of the openGLControl control.
        /// </summary>
        /// <param name="sender">The source of the event.</param>
        /// <param name="e">The <see cref="RenderEventArgs"/> instance containing the event data.</param>
        private void openGLControl_OpenGLDraw(object sender, RenderEventArgs e)
        {
            //  Get the OpenGL object.
            OpenGL gl = openGLControl.OpenGL;

            //  Clear the color and depth buffer.
            gl.Clear(OpenGL.GL_COLOR_BUFFER_BIT | OpenGL.GL_DEPTH_BUFFER_BIT);

            gl.PushMatrix();
            //  Load the identity matrix.
           
            //kepala
            gl.LoadIdentity();
            gl.Translate(0.0f, 2.0f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.1, 0.4, 0.2);
            squarechanges(gl);
            //baden
            gl.LoadIdentity();
            gl.Translate(-0.0f, 1.0f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.45,1.0,0.3);
            squarechanges(gl);
            //hip
            gl.LoadIdentity();
            gl.Translate(0.0f, 0.0f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.15, 1.0, 0.3);
            squarechanges(gl);

            //robot_left_ feet
            gl.LoadIdentity();
            gl.Translate(-0.45f,-0.7f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.25, 0.3, 0.3);
            squarechanges(gl);
            gl.LoadIdentity();
            gl.Translate(-0.45f, -1.55f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.25, 0.3, 0.3);
            squarechanges(gl);
            gl.LoadIdentity();
            gl.Translate(-0.45f, -2.05f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.02, 0.45, 0.3);
            squarechanges(gl);
            //kaki kanan
            gl.LoadIdentity();
            gl.Translate(0.5f, -0.7f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.25, 0.3, 0.3);
            squarechanges(gl);

            gl.LoadIdentity();
            gl.Translate(0.5f, -1.55f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.25, 0.3, 0.3);
            squarechanges(gl);

            gl.LoadIdentity();
            gl.Translate(0.5f, -2.05f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Scale(0.02, 0.45, 0.3);
            squarechanges(gl);
            
            //arm kirl
            gl.LoadIdentity();
             gl.Translate(-1.05f, 1.4f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Rotate(0, 0f, 0f, 1f);
            gl.Scale(0.25, 0.2, 0.3);
            squarechanges(gl);
            //arm kanan
            gl.LoadIdentity();
            gl.Translate(1.05f, 1.4f, -7.0f);
            gl.Rotate(90, 0, 0, 1);
            gl.Rotate(0,0f,0f,1f);
            gl.Scale(0.25, 0.2, 0.3);
            squarechanges(gl);
           
            gl.PopMatrix();
            gl.Flush();
            //  Nudge the rotation.
         //   rotation += 3.0f;
        }
        void squarechanges(OpenGL gl)
        {
            gl.Begin(OpenGL.GL_QUADS);
            gl.Color(0.0f, 1f, 0.0f);
            gl.Vertex(1.5f, 0.7f, -0.7f);
            gl.Vertex(-1.5f, 0.7f, -0.7f);
            gl.Vertex(-1.5f, 0.7f, 0.7f);
            gl.Vertex(1.5f, 0.7f, 0.7f);

            gl.Color(1.0f, 0.5f, 0.0f);
            gl.Vertex(1.5f, -0.7f, 0.7f);
            gl.Vertex(-1.5f,-0.7f, 0.7f);
            gl.Vertex(-1.5f,-0.7f, -0.7f);
            gl.Vertex(1.5f, -0.7f, -0.7f);

            gl.Color(1.0f, 0.0f, 0.0f);
            gl.Vertex(1.5f, 0.7f, 0.7f);
            gl.Vertex(-1.5f, 0.7f, 0.7f);
            gl.Vertex(-1.5f, -0.7f, 0.7f);
            gl.Vertex(1.5f, -0.7f, 0.7f);

            gl.Color(1.5f, 0.7f, 0.0f);
            gl.Vertex(1.5f, -0.7f, -0.7f);
            gl.Vertex(-1.5f, -0.7f, -0.7f);
            gl.Vertex(-1.5f, -0.7f, -0.7f);
            gl.Vertex(1.5f, -0.7f, - 0.7f);

            gl.Color(1.5f, 0.0f, 1.0f);
            gl.Vertex(1.5f, 0.7f, 0.7f);
            gl.Vertex(-1.5f, 0.7f, -0.7f);
            gl.Vertex(-1.5f, -0.7f,- 0.7f);
            gl.Vertex(1.5f, -0.7f, 0.7f);

            gl.Color(1.5f, 0.0f, 0.7f);
            gl.Vertex(1.5f, 0.7f, - 0.7f);
            gl.Vertex(-1.5f, 0.7f, 0.7f);
            gl.Vertex(-1.5f, -0.7f, 0.7f);
            gl.Vertex(1.5f, -0.7f, -0.7f);

            gl.End();
        }


        /// <summary>
        /// Handles the OpenGLInitialized event of the openGLControl control.
        /// </summary>
        /// <param name="sender">The source of the event.</param>
        /// <param name="e">The <see cref="System.EventArgs"/> instance containing the event data.</param>
        private void openGLControl_OpenGLInitialized(object sender, EventArgs e)
        {
            //  TODO: Initialise OpenGL here.

            //  Get the OpenGL object.
            OpenGL gl = openGLControl.OpenGL;

            //  Set the clear color.
            gl.ClearColor(0, 0, 0, 0);
        }

        /// <summary>
        /// Handles the Resized event of the openGLControl control.
        /// </summary>
        /// <param name="sender">The source of the event.</param>
        /// <param name="e">The <see cref="System.EventArgs"/> instance containing the event data.</param>
        private void openGLControl_Resized(object sender, EventArgs e)
        {
            //  TODO: Set the projection matrix here.

            //  Get the OpenGL object.
            OpenGL gl = openGLControl.OpenGL;

            //  Set the projection matrix.
            gl.MatrixMode(OpenGL.GL_PROJECTION);

            //  Load the identity.
            gl.LoadIdentity();

            //  Create a perspective transformation.
          //  gl.Perspective(60.0f, (double)Width / (double)Height, 0.01, 100.0);
            gl.Perspective(52.0f, (float)gl.RenderContextProvider.Width / (float)gl.RenderContextProvider.Height, 0.01f, 100.0f);

            //  Use the 'look at' helper function to position and aim the camera.
         //   gl.LookAt(-5, 5, -5, 0, 0, 0, 0, 1, 0);
         
            //  Set the modelview matrix.
            gl.MatrixMode(OpenGL.GL_MODELVIEW);
        }

        /// <summary>
        /// The current rotation.
        /// </summary>
        private float rotation = 0.0f;
    }
}
