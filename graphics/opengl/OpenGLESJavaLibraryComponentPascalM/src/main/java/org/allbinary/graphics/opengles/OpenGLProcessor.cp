(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLProcessor extends Object*)
TYPE
  OpenGLProcessor* = POINTER TO OpenGLProcessorDesc;
  OpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  OpenGLProcessor__sinit: BOOLEAN;
PROCEDURE OpenGLProcessor__clinit*();
BEGIN
    IF OpenGLProcessor__sinit THEN RETURN END;
    OpenGLProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLProcessor__clinit;
PROCEDURE OpenGLProcessor__initFields*(this: OpenGLProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLProcessor__initFields;
PROCEDURE OpenGLProcessor__init_0__p*(this: OpenGLProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLProcessor__init_0__p;
PROCEDURE OpenGLProcessor__new_0__p*(): Object;
  VAR this: OpenGLProcessor;
BEGIN
    OpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLProcessor__new_0__p;
PROCEDURE (VAR this: OpenGLProcessorDesc) m_process_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;

