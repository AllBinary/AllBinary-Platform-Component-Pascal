(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass UniformCameraPositionOpenGLProcessor extends OpenGLObject3dProcessor*)
TYPE
  UniformCameraPositionOpenGLProcessor* = POINTER TO UniformCameraPositionOpenGLProcessorDesc;
  UniformCameraPositionOpenGLProcessorDesc* = EXTENSIBLE RECORD (OpenGLObject3dProcessorDesc)
  END;
VAR
  UniformCameraPositionOpenGLProcessor__sinit: BOOLEAN;
PROCEDURE UniformCameraPositionOpenGLProcessor__clinit*();
BEGIN
    IF UniformCameraPositionOpenGLProcessor__sinit THEN RETURN END;
    UniformCameraPositionOpenGLProcessor__sinit := TRUE;
    OpenGLObject3dProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UniformCameraPositionOpenGLProcessor__clinit;
PROCEDURE UniformCameraPositionOpenGLProcessor__initFields*(this: UniformCameraPositionOpenGLProcessor);
BEGIN
END UniformCameraPositionOpenGLProcessor__initFields;
PROCEDURE UniformCameraPositionOpenGLProcessor__init_2__pOI*(this: UniformCameraPositionOpenGLProcessor; l_shaderComposite: Object; l_handleIndex: INTEGER);
BEGIN
    OpenGLObject3dProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UniformCameraPositionOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UniformCameraPositionOpenGLProcessor__init_2__pOI;
PROCEDURE UniformCameraPositionOpenGLProcessor__new_2__pOI*(l_shaderComposite: Object; l_handleIndex: INTEGER): Object;
  VAR this: UniformCameraPositionOpenGLProcessor;
BEGIN
    UniformCameraPositionOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UniformCameraPositionOpenGLProcessor__init_2__pOI(this, l_shaderComposite, l_handleIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UniformCameraPositionOpenGLProcessor__new_2__pOI;
PROCEDURE (VAR this: UniformCameraPositionOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

