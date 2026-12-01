(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory extends TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory*)
TYPE
  TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory* = POINTER TO TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactoryDesc;
  TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactoryDesc* = EXTENSIBLE RECORD (TouchButtonResourceAnimationInterfaceFactoryInterfaceFactoryDesc)
  END;
VAR
  TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__sinit: BOOLEAN;
PROCEDURE TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__clinit*();
BEGIN
    IF TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__sinit THEN RETURN END;
    TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__sinit := TRUE;
    TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__clinit;
PROCEDURE TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__initFields*(this: TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory);
BEGIN
END TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__initFields;
PROCEDURE TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__init_0__p*(this: TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory);
BEGIN
        TouchButtonResourceAnimationInterfaceFactoryInterfaceFactory__init_1__hT(this, jr_str("OpenGL TouchButton Animations"));
        IF jr_exc # NIL THEN RETURN END;
        TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__init_0__p;
PROCEDURE TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__new_0__p*(): Object;
  VAR this: TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory;
BEGIN
    TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__new_0__p;
PROCEDURE (VAR this: TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactoryDesc) m_init_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactory__super_initImageCache_2__hOI(this.jself, OpenGLImageCacheFactory__s_getInstance_0__h(), l_level);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: TouchButtonResourceOpenGLESAnimationInterfaceFactoryInterfaceFactoryDesc) m_isFeature_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isDefault_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFeature_0__p_rZ;

