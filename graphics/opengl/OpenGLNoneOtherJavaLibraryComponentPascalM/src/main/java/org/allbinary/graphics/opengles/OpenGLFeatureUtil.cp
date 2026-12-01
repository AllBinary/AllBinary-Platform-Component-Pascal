(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLFeatureUtil extends Object*)
TYPE
  OpenGLFeatureUtil* = POINTER TO OpenGLFeatureUtilDesc;
  OpenGLFeatureUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLFeatureUtil__sinit: BOOLEAN;
  OpenGLFeatureUtil__sv_instance*: Object;
PROCEDURE OpenGLFeatureUtil__sget_instance*(): Object; BEGIN OpenGLFeatureUtil__clinit(); RETURN OpenGLFeatureUtil__sv_instance END OpenGLFeatureUtil__sget_instance;
PROCEDURE OpenGLFeatureUtil__sset_instance*(v: Object): Object; BEGIN OpenGLFeatureUtil__clinit(); OpenGLFeatureUtil__sv_instance := v; RETURN v END OpenGLFeatureUtil__sset_instance;
PROCEDURE OpenGLFeatureUtil__clinit*();
BEGIN
    IF OpenGLFeatureUtil__sinit THEN RETURN END;
    OpenGLFeatureUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLFeatureUtil__sv_instance := OpenGLFeatureUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLFeatureUtil__clinit;
PROCEDURE OpenGLFeatureUtil__initFields*(this: OpenGLFeatureUtil);
BEGIN
END OpenGLFeatureUtil__initFields;
PROCEDURE OpenGLFeatureUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLFeatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLFeatureUtil__sget_instance();
    RETURN NIL;
END OpenGLFeatureUtil__s_getInstance_0__p;
PROCEDURE OpenGLFeatureUtil__init_0__p*(this: OpenGLFeatureUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLFeatureUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLFeatureUtil__init_0__p;
PROCEDURE OpenGLFeatureUtil__new_0__p*(): Object;
  VAR this: OpenGLFeatureUtil;
BEGIN
    OpenGLFeatureUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLFeatureUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLFeatureUtil__new_0__p;
PROCEDURE (VAR this: OpenGLFeatureUtilDesc) m_isAnyThreed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isAnyThreed_0__p_rZ;

