(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass UniformLightPositionOpenGLProcessor extends OpenGLObject3dProcessor*)
TYPE
  UniformLightPositionOpenGLProcessor* = POINTER TO UniformLightPositionOpenGLProcessorDesc;
  UniformLightPositionOpenGLProcessorDesc* = EXTENSIBLE RECORD (OpenGLObject3dProcessorDesc)
  END;
VAR
  UniformLightPositionOpenGLProcessor__sinit: BOOLEAN;
PROCEDURE UniformLightPositionOpenGLProcessor__clinit*();
BEGIN
    IF UniformLightPositionOpenGLProcessor__sinit THEN RETURN END;
    UniformLightPositionOpenGLProcessor__sinit := TRUE;
    OpenGLObject3dProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UniformLightPositionOpenGLProcessor__clinit;
PROCEDURE UniformLightPositionOpenGLProcessor__initFields*(this: UniformLightPositionOpenGLProcessor);
BEGIN
END UniformLightPositionOpenGLProcessor__initFields;
PROCEDURE UniformLightPositionOpenGLProcessor__init_2__pOI*(this: UniformLightPositionOpenGLProcessor; l_shaderComposite: Object; l_handleIndex: INTEGER);
BEGIN
    OpenGLObject3dProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniformLightPositionOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UniformLightPositionOpenGLProcessor__init_2__pOI;
PROCEDURE UniformLightPositionOpenGLProcessor__new_2__pOI*(l_shaderComposite: Object; l_handleIndex: INTEGER): Object;
  VAR this: UniformLightPositionOpenGLProcessor;
BEGIN
    UniformLightPositionOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UniformLightPositionOpenGLProcessor__init_2__pOI(this, l_shaderComposite, l_handleIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UniformLightPositionOpenGLProcessor__new_2__pOI;
PROCEDURE (VAR this: UniformLightPositionOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_unused: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

