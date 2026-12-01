(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ShaderOpenGLProcessor extends OpenGLProcessor*)
TYPE
  ShaderOpenGLProcessor* = POINTER TO ShaderOpenGLProcessorDesc;
  ShaderOpenGLProcessorDesc* = EXTENSIBLE RECORD (OpenGLProcessorDesc)
  END;
VAR
  ShaderOpenGLProcessor__sinit: BOOLEAN;
PROCEDURE ShaderOpenGLProcessor__clinit*();
BEGIN
    IF ShaderOpenGLProcessor__sinit THEN RETURN END;
    ShaderOpenGLProcessor__sinit := TRUE;
    OpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShaderOpenGLProcessor__clinit;
PROCEDURE ShaderOpenGLProcessor__initFields*(this: ShaderOpenGLProcessor);
BEGIN
END ShaderOpenGLProcessor__initFields;
PROCEDURE ShaderOpenGLProcessor__init_0__p*(this: ShaderOpenGLProcessor);
BEGIN
    OpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShaderOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShaderOpenGLProcessor__init_0__p;
PROCEDURE ShaderOpenGLProcessor__new_0__p*(): Object;
  VAR this: ShaderOpenGLProcessor;
BEGIN
    ShaderOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShaderOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShaderOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: ShaderOpenGLProcessorDesc) m_process0_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process0_1__pO_rV;
PROCEDURE (VAR this: ShaderOpenGLProcessorDesc) m_process1_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process1_1__pO_rV;
PROCEDURE (VAR this: ShaderOpenGLProcessorDesc) m_process_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: ShaderOpenGLProcessorDesc) m_process2_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process2_1__pO_rV;
PROCEDURE (VAR this: ShaderOpenGLProcessorDesc) m_process3_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process3_1__pO_rV;

