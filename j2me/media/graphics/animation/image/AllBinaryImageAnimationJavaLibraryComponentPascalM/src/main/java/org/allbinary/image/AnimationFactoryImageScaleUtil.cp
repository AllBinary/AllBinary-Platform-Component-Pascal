(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass AnimationFactoryImageScaleUtil extends Object*)
TYPE
  AnimationFactoryImageScaleUtil* = POINTER TO AnimationFactoryImageScaleUtilDesc;
  AnimationFactoryImageScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageScaleUtil*: Object;
  END;
VAR
  AnimationFactoryImageScaleUtil__sinit: BOOLEAN;
  AnimationFactoryImageScaleUtil__sv_instance*: Object;
PROCEDURE AnimationFactoryImageScaleUtil__sget_instance*(): Object; BEGIN AnimationFactoryImageScaleUtil__clinit(); RETURN AnimationFactoryImageScaleUtil__sv_instance END AnimationFactoryImageScaleUtil__sget_instance;
PROCEDURE AnimationFactoryImageScaleUtil__sset_instance*(v: Object): Object; BEGIN AnimationFactoryImageScaleUtil__clinit(); AnimationFactoryImageScaleUtil__sv_instance := v; RETURN v END AnimationFactoryImageScaleUtil__sset_instance;
PROCEDURE AnimationFactoryImageScaleUtil__clinit*();
BEGIN
    IF AnimationFactoryImageScaleUtil__sinit THEN RETURN END;
    AnimationFactoryImageScaleUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnimationFactoryImageScaleUtil__sv_instance := AnimationFactoryImageScaleUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactoryImageScaleUtil__clinit;
PROCEDURE AnimationFactoryImageScaleUtil__initFields*(this: AnimationFactoryImageScaleUtil);
BEGIN
    this.f_imageScaleUtil := ImageJ2MEScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactoryImageScaleUtil__initFields;
PROCEDURE AnimationFactoryImageScaleUtil__init_0__p*(this: AnimationFactoryImageScaleUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationFactoryImageScaleUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactoryImageScaleUtil__init_0__p;
PROCEDURE AnimationFactoryImageScaleUtil__new_0__p*(): Object;
  VAR this: AnimationFactoryImageScaleUtil;
BEGIN
    AnimationFactoryImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationFactoryImageScaleUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationFactoryImageScaleUtil__new_0__p;
PROCEDURE AnimationFactoryImageScaleUtil__s_getInstance_0__p*(): Object;
BEGIN
    AnimationFactoryImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnimationFactoryImageScaleUtil__sget_instance();
    RETURN NIL;
END AnimationFactoryImageScaleUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AnimationFactoryImageScaleUtilDesc) m_createImage_5__pOIIII_rO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_scaleWidth: INTEGER; l_scaleHeight: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
    l_scaleX: SHORTREAL;
    l_scaleY: SHORTREAL;
    l_scaledWidth: INTEGER;
    l_scaledHeight: INTEGER;
BEGIN
        
        IF ((l_scaleWidth # 0) & (l_scaleHeight # 0)) THEN
            l_scaleX := ((jr_d2f(l_scaleWidth)) / (jr_d2f(l_width)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaleY := ((jr_d2f(l_scaleHeight)) / (jr_d2f(l_height)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((((l_scaleX = 1.0E0) & (l_scaleY = 1.0E0))) OR (((l_scaleX = 0.0E0) OR (l_scaleY = 0.0E0)))) THEN
                l_scaledImage := l_image;
            ELSE
                l_scaledWidth := jr_d2i(((l_scaleX * jr_d2f(l_width))));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_scaledHeight := jr_d2i(((l_scaleY * jr_d2f(l_height))));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_scaledImage := jm_scale_3__hOII__cImageJ2MEScaleUtil(this.f_imageScaleUtil, l_image, l_scaledWidth, l_scaledHeight);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_scaledImage := l_image;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledImage;
    RETURN NIL;
END m_createImage_5__pOIIII_rO;
PROCEDURE (VAR this: AnimationFactoryImageScaleUtilDesc) m_processAdjust_1__pO_rV*(l_baseImageAnimationFactory: Object), EXTENSIBLE;
  VAR
    l_scaleProperties: Object;
    l_animationFactoryInitializationVisitor: Object;
    l_scaleX: SHORTREAL;
    l_scaleY: SHORTREAL;
BEGIN
        l_scaleProperties := jm_getScalePropertiesP_0__h__cBaseImageAnimationFactory(l_baseImageAnimationFactory);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jgetf_scaleWidth__cScaleProperties(l_scaleProperties) # 0) & (jgetf_scaleHeight__cScaleProperties(l_scaleProperties) # 0)) THEN
            l_animationFactoryInitializationVisitor := jm_getAnimationFactoryInitializationVisitorP_0__h__cBaseImageAnimationFactory(l_baseImageAnimationFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_scaleX := ((jr_d2f(jgetf_scaleWidth__cScaleProperties(l_scaleProperties))) / (jr_d2f(jgetf_width__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor))));
            IF jr_exc # NIL THEN RETURN END;
            l_scaleY := ((jr_d2f(jgetf_scaleHeight__cScaleProperties(l_scaleProperties))) / (jr_d2f(jgetf_height__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor))));
            IF jr_exc # NIL THEN RETURN END;
            IF ((((l_scaleX = 1.0E0) & (l_scaleY = 1.0E0))) OR (((l_scaleX = 0.0E0) OR (l_scaleY = 0.0E0)))) THEN
            ELSE
                jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor), jr_d2i(((jr_d2f(jgetf_originalDx__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor)) * l_scaleX))));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor), jr_d2i(((jr_d2f(jgetf_originalDy__cAnimationFactoryInitializationVisitor(l_animationFactoryInitializationVisitor)) * l_scaleY))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAdjust_1__pO_rV;

