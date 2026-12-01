(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass UniformLightColorOpenGLProcessor extends OpenGLObject3dProcessor*)
TYPE
  UniformLightColorOpenGLProcessor* = POINTER TO UniformLightColorOpenGLProcessorDesc;
  UniformLightColorOpenGLProcessorDesc* = EXTENSIBLE RECORD (OpenGLObject3dProcessorDesc)
  END;
VAR
  UniformLightColorOpenGLProcessor__sinit: BOOLEAN;
PROCEDURE UniformLightColorOpenGLProcessor__clinit*();
BEGIN
    IF UniformLightColorOpenGLProcessor__sinit THEN RETURN END;
    UniformLightColorOpenGLProcessor__sinit := TRUE;
    OpenGLObject3dProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UniformLightColorOpenGLProcessor__clinit;
PROCEDURE UniformLightColorOpenGLProcessor__initFields*(this: UniformLightColorOpenGLProcessor);
BEGIN
END UniformLightColorOpenGLProcessor__initFields;
PROCEDURE UniformLightColorOpenGLProcessor__init_2__pOI*(this: UniformLightColorOpenGLProcessor; l_shaderComposite: Object; l_handleIndex: INTEGER);
BEGIN
    OpenGLObject3dProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniformLightColorOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UniformLightColorOpenGLProcessor__init_2__pOI;
PROCEDURE UniformLightColorOpenGLProcessor__new_2__pOI*(l_shaderComposite: Object; l_handleIndex: INTEGER): Object;
  VAR this: UniformLightColorOpenGLProcessor;
BEGIN
    UniformLightColorOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UniformLightColorOpenGLProcessor__init_2__pOI(this, l_shaderComposite, l_handleIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UniformLightColorOpenGLProcessor__new_2__pOI;
PROCEDURE (VAR this: UniformLightColorOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_unused: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

