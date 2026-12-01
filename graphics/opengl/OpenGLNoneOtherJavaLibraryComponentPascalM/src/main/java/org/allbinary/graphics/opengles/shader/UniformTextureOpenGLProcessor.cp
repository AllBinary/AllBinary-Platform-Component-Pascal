(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass UniformTextureOpenGLProcessor extends OpenGLObject3dProcessor*)
TYPE
  UniformTextureOpenGLProcessor* = POINTER TO UniformTextureOpenGLProcessorDesc;
  UniformTextureOpenGLProcessorDesc* = EXTENSIBLE RECORD (OpenGLObject3dProcessorDesc)
  END;
VAR
  UniformTextureOpenGLProcessor__sinit: BOOLEAN;
PROCEDURE UniformTextureOpenGLProcessor__clinit*();
BEGIN
    IF UniformTextureOpenGLProcessor__sinit THEN RETURN END;
    UniformTextureOpenGLProcessor__sinit := TRUE;
    OpenGLObject3dProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UniformTextureOpenGLProcessor__clinit;
PROCEDURE UniformTextureOpenGLProcessor__initFields*(this: UniformTextureOpenGLProcessor);
BEGIN
END UniformTextureOpenGLProcessor__initFields;
PROCEDURE UniformTextureOpenGLProcessor__init_2__pOI*(this: UniformTextureOpenGLProcessor; l_shaderComposite: Object; l_handleIndex: INTEGER);
BEGIN
    OpenGLObject3dProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniformTextureOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UniformTextureOpenGLProcessor__init_2__pOI;
PROCEDURE UniformTextureOpenGLProcessor__new_2__pOI*(l_shaderComposite: Object; l_handleIndex: INTEGER): Object;
  VAR this: UniformTextureOpenGLProcessor;
BEGIN
    UniformTextureOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UniformTextureOpenGLProcessor__init_2__pOI(this, l_shaderComposite, l_handleIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UniformTextureOpenGLProcessor__new_2__pOI;
PROCEDURE (VAR this: UniformTextureOpenGLProcessorDesc) m_process_3__pOOI_rV*(l_gl: Object; l_unused: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_process_3__pOOI_rV;

