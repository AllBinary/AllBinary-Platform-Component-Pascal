(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLFeatureUtil extends Object*)
TYPE
  OpenGLFeatureUtil* = POINTER TO OpenGLFeatureUtilDesc;
  OpenGLFeatureUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_anyThreed*: BOOLEAN;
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
  VAR
    l_openGLConfiguration: Object;
    l_features: Object;
    l_openGLFeatureFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLFeatureUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_openGLConfiguration := OpenGLConfiguration__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_anyThreed := (jm_isOpenGL_0__h__cOpenGLConfiguration(l_openGLConfiguration) & ((jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_2D_AND_3D__cOpenGLFeatureFactory(l_openGLFeatureFactory)) OR jm_isFeature_1__hO__cFeatures(l_features, jgetf_OPENGL_3D__cOpenGLFeatureFactory(l_openGLFeatureFactory)))));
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
        RETURN this.f_anyThreed;
    RETURN FALSE;
END m_isAnyThreed_0__p_rZ;

