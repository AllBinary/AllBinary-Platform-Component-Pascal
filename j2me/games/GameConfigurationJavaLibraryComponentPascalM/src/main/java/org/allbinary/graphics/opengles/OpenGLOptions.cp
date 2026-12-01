(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLOptions extends Object*)
TYPE
  OpenGLOptions* = POINTER TO OpenGLOptionsDesc;
  OpenGLOptionsDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLOptions__sinit: BOOLEAN;
PROCEDURE OpenGLOptions__clinit*();
BEGIN
    IF OpenGLOptions__sinit THEN RETURN END;
    OpenGLOptions__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLOptions__clinit;
PROCEDURE OpenGLOptions__initFields*(this: OpenGLOptions);
BEGIN
END OpenGLOptions__initFields;
PROCEDURE OpenGLOptions__init_0__p*(this: OpenGLOptions);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLOptions__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLOptions__init_0__p;
PROCEDURE OpenGLOptions__new_0__p*(): Object;
  VAR this: OpenGLOptions;
BEGIN
    OpenGLOptions__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLOptions__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLOptions__new_0__p;
PROCEDURE (VAR this: OpenGLOptionsDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_openGLFeatureFactory: Object;
    l_openGLMultipleList: Object;
    l_openGLVersionSelectorMultipleList: Object;
    l_openGLImageColorMultipleList: Object;
BEGIN
        l_openGLFeatureFactory := OpenGLFeatureFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_OPENGL_OPTIONS__cOpenGLFeatureFactory(l_openGLFeatureFactory)) THEN
            l_openGLMultipleList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_openGLMultipleList, jgetf_OPENGL__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hTO__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getMultipleInstance_0__h(), jr_str("OpenGL (Complete Restart)"), l_openGLMultipleList);
            IF jr_exc # NIL THEN RETURN END;
            l_openGLVersionSelectorMultipleList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_openGLVersionSelectorMultipleList, jgetf_OPENGL_AUTO_SELECT__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_openGLVersionSelectorMultipleList, jgetf_OPENGL_MINIMUM__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hTO__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h(), jr_str("OpenGL Version Selector"), l_openGLVersionSelectorMultipleList);
            IF jr_exc # NIL THEN RETURN END;
            l_openGLImageColorMultipleList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_openGLImageColorMultipleList, jgetf_IMAGE_COLOR_DEPTH_4444__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_openGLImageColorMultipleList, jgetf_IMAGE_COLOR_DEPTH_8888__cOpenGLFeatureFactory(l_openGLFeatureFactory));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hTO__cGameFeatureChoiceGroups(GameFeatureChoiceGroups__s_getExclusiveInstance_0__h(), jr_str("OpenGL Image Color RGBA"), l_openGLImageColorMultipleList);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

