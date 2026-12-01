(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLVersionValidator extends Object*)
TYPE
  OpenGLVersionValidator* = POINTER TO OpenGLVersionValidatorDesc;
  OpenGLVersionValidatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EGL_CONTEXT_CLIENT_VERSION_VALUE*: INTEGER;
  END;
VAR
  OpenGLVersionValidator__sinit: BOOLEAN;
  OpenGLVersionValidator__sv_instance*: Object;
PROCEDURE OpenGLVersionValidator__sget_instance*(): Object; BEGIN OpenGLVersionValidator__clinit(); RETURN OpenGLVersionValidator__sv_instance END OpenGLVersionValidator__sget_instance;
PROCEDURE OpenGLVersionValidator__sset_instance*(v: Object): Object; BEGIN OpenGLVersionValidator__clinit(); OpenGLVersionValidator__sv_instance := v; RETURN v END OpenGLVersionValidator__sset_instance;
PROCEDURE OpenGLVersionValidator__clinit*();
BEGIN
    IF OpenGLVersionValidator__sinit THEN RETURN END;
    OpenGLVersionValidator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLVersionValidator__sv_instance := OpenGLVersionValidator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVersionValidator__clinit;
PROCEDURE OpenGLVersionValidator__initFields*(this: OpenGLVersionValidator);
BEGIN
    this.f_EGL_CONTEXT_CLIENT_VERSION_VALUE := (-1);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVersionValidator__initFields;
PROCEDURE OpenGLVersionValidator__init_0__p*(this: OpenGLVersionValidator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLVersionValidator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVersionValidator__init_0__p;
PROCEDURE OpenGLVersionValidator__new_0__p*(): Object;
  VAR this: OpenGLVersionValidator;
BEGIN
    OpenGLVersionValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLVersionValidator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLVersionValidator__new_0__p;
PROCEDURE OpenGLVersionValidator__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLVersionValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLVersionValidator__sget_instance();
    RETURN NIL;
END OpenGLVersionValidator__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLVersionValidatorDesc) m_isGL31OrHigher_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isGL31OrHigher_0__p_rZ;
PROCEDURE (VAR this: OpenGLVersionValidatorDesc) m_isAvailable_1__pT_rZ*(l_glVersionRequired: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isAvailable_1__pT_rZ;
PROCEDURE (VAR this: OpenGLVersionValidatorDesc) m_setShaderComposite_2__pOO_rV*(l_shaderComposite: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
END m_setShaderComposite_2__pOO_rV;

