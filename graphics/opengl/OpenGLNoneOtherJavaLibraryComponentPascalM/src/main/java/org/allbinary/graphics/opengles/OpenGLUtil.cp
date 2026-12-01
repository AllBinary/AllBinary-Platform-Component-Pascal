(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLUtil extends Object*)
TYPE
  OpenGLUtil* = POINTER TO OpenGLUtilDesc;
  OpenGLUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLUtil__sinit: BOOLEAN;
  OpenGLUtil__sv_instance*: Object;
PROCEDURE OpenGLUtil__sget_instance*(): Object; BEGIN OpenGLUtil__clinit(); RETURN OpenGLUtil__sv_instance END OpenGLUtil__sget_instance;
PROCEDURE OpenGLUtil__sset_instance*(v: Object): Object; BEGIN OpenGLUtil__clinit(); OpenGLUtil__sv_instance := v; RETURN v END OpenGLUtil__sset_instance;
PROCEDURE OpenGLUtil__clinit*();
BEGIN
    IF OpenGLUtil__sinit THEN RETURN END;
    OpenGLUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLUtil__sv_instance := OpenGLUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLUtil__clinit;
PROCEDURE OpenGLUtil__initFields*(this: OpenGLUtil);
BEGIN
END OpenGLUtil__initFields;
PROCEDURE OpenGLUtil__init_0__p*(this: OpenGLUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLUtil__init_0__p;
PROCEDURE OpenGLUtil__new_0__p*(): Object;
  VAR this: OpenGLUtil;
BEGIN
    OpenGLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLUtil__new_0__p;
PROCEDURE OpenGLUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLUtil__sget_instance();
    RETURN NIL;
END OpenGLUtil__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLUtilDesc) m_addImage_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
BEGIN
        RETURN l_image;
    RETURN NIL;
END m_addImage_1__pO_rO;
PROCEDURE (VAR this: OpenGLUtilDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_addRunnable_1__pO_rV*(l_runnable: Object), EXTENSIBLE;
BEGIN
END m_addRunnable_1__pO_rV;

