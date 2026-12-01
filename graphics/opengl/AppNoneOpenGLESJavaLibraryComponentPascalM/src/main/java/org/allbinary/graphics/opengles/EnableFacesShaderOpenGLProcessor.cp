(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass EnableFacesShaderOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  EnableFacesShaderOpenGLProcessor* = POINTER TO EnableFacesShaderOpenGLProcessorDesc;
  EnableFacesShaderOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  EnableFacesShaderOpenGLProcessor__sinit: BOOLEAN;
  EnableFacesShaderOpenGLProcessor__sv_instance*: Object;
PROCEDURE EnableFacesShaderOpenGLProcessor__sget_instance*(): Object; BEGIN EnableFacesShaderOpenGLProcessor__clinit(); RETURN EnableFacesShaderOpenGLProcessor__sv_instance END EnableFacesShaderOpenGLProcessor__sget_instance;
PROCEDURE EnableFacesShaderOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN EnableFacesShaderOpenGLProcessor__clinit(); EnableFacesShaderOpenGLProcessor__sv_instance := v; RETURN v END EnableFacesShaderOpenGLProcessor__sset_instance;
PROCEDURE EnableFacesShaderOpenGLProcessor__clinit*();
BEGIN
    IF EnableFacesShaderOpenGLProcessor__sinit THEN RETURN END;
    EnableFacesShaderOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EnableFacesShaderOpenGLProcessor__sv_instance := EnableFacesShaderOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EnableFacesShaderOpenGLProcessor__clinit;
PROCEDURE EnableFacesShaderOpenGLProcessor__initFields*(this: EnableFacesShaderOpenGLProcessor);
BEGIN
END EnableFacesShaderOpenGLProcessor__initFields;
PROCEDURE EnableFacesShaderOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    EnableFacesShaderOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EnableFacesShaderOpenGLProcessor__sget_instance();
    RETURN NIL;
END EnableFacesShaderOpenGLProcessor__s_getInstance_0__p;
PROCEDURE EnableFacesShaderOpenGLProcessor__init_0__p*(this: EnableFacesShaderOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EnableFacesShaderOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EnableFacesShaderOpenGLProcessor__init_0__p;
PROCEDURE EnableFacesShaderOpenGLProcessor__new_0__p*(): Object;
  VAR this: EnableFacesShaderOpenGLProcessor;
BEGIN
    EnableFacesShaderOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EnableFacesShaderOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EnableFacesShaderOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: EnableFacesShaderOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;

