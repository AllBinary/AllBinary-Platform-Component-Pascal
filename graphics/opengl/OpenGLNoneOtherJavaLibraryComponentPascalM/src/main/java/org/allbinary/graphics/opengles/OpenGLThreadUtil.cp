(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLThreadUtil extends Object*)
TYPE
  OpenGLThreadUtil* = POINTER TO OpenGLThreadUtilDesc;
  OpenGLThreadUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLThreadUtil__sinit: BOOLEAN;
  OpenGLThreadUtil__sv_instance*: Object;
PROCEDURE OpenGLThreadUtil__sget_instance*(): Object; BEGIN OpenGLThreadUtil__clinit(); RETURN OpenGLThreadUtil__sv_instance END OpenGLThreadUtil__sget_instance;
PROCEDURE OpenGLThreadUtil__sset_instance*(v: Object): Object; BEGIN OpenGLThreadUtil__clinit(); OpenGLThreadUtil__sv_instance := v; RETURN v END OpenGLThreadUtil__sset_instance;
PROCEDURE OpenGLThreadUtil__clinit*();
BEGIN
    IF OpenGLThreadUtil__sinit THEN RETURN END;
    OpenGLThreadUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLThreadUtil__sv_instance := OpenGLThreadUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLThreadUtil__clinit;
PROCEDURE OpenGLThreadUtil__initFields*(this: OpenGLThreadUtil);
BEGIN
END OpenGLThreadUtil__initFields;
PROCEDURE OpenGLThreadUtil__init_0__p*(this: OpenGLThreadUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLThreadUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLThreadUtil__init_0__p;
PROCEDURE OpenGLThreadUtil__new_0__p*(): Object;
  VAR this: OpenGLThreadUtil;
BEGIN
    OpenGLThreadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLThreadUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLThreadUtil__new_0__p;
PROCEDURE OpenGLThreadUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLThreadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLThreadUtil__sget_instance();
    RETURN NIL;
END OpenGLThreadUtil__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLThreadUtilDesc) m_set_1__pO_rV*(l_glSurfaceView: Object), EXTENSIBLE;
BEGIN
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLThreadUtilDesc) m_onPause_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onPause_0__p_rV;
PROCEDURE (VAR this: OpenGLThreadUtilDesc) m_onResume_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onResume_0__p_rV;

