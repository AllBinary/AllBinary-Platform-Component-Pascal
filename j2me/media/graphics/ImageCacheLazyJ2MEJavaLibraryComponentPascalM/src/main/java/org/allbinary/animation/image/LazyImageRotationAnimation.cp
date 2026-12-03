(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass LazyImageRotationAnimation extends RotationAnimation*)
TYPE
  LazyImageRotationAnimation* = POINTER TO LazyImageRotationAnimationDesc;
  LazyImageRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_logUtil*: Object;
    f_layoutIndex*: INTEGER;
    f_instanceId*: INTEGER;
    f_animationInterfaceFactoryInterface*: Object;
    f_NULL_INDEX_ANIMATION*: Object;
    f_animation*: Object;
    f_scaleProperties*: Object;
  END;
VAR
  LazyImageRotationAnimation__sinit: BOOLEAN;
  LazyImageRotationAnimation__sv_SET_REAL_ANIMATION*: Object;
PROCEDURE LazyImageRotationAnimation__sget_SET_REAL_ANIMATION*(): Object; BEGIN LazyImageRotationAnimation__clinit(); RETURN LazyImageRotationAnimation__sv_SET_REAL_ANIMATION END LazyImageRotationAnimation__sget_SET_REAL_ANIMATION;
PROCEDURE LazyImageRotationAnimation__sset_SET_REAL_ANIMATION*(v: Object): Object; BEGIN LazyImageRotationAnimation__clinit(); LazyImageRotationAnimation__sv_SET_REAL_ANIMATION := v; RETURN v END LazyImageRotationAnimation__sset_SET_REAL_ANIMATION;
PROCEDURE LazyImageRotationAnimation__clinit*();
BEGIN
    IF LazyImageRotationAnimation__sinit THEN RETURN END;
    LazyImageRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LazyImageRotationAnimation__sv_SET_REAL_ANIMATION := jr_str("setRealAnimation");
    IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimation__clinit;
PROCEDURE LazyImageRotationAnimation__initFields*(this: LazyImageRotationAnimation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleProperties := ScaleProperties__sget_instance();
    IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimation__initFields;
PROCEDURE LazyImageRotationAnimation__init_5__pIIOOO*(this: LazyImageRotationAnimation; l_layoutIndex: INTEGER; l_instanceId: INTEGER; l_scaleProperties: Object; l_animationInterfaceFactoryInterface: Object; l_animationBehavior: Object);
  VAR
    l_imageCache: Object;
BEGIN
        RotationAnimation__init_3__hOOO(this, AngleInfo__s_getInstance_1__hI(jgetf_QUARTER_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())), CircularIndexUtil__s_createInstance_1__hI(4), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        LazyImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_layoutIndex := l_layoutIndex;
        this.f_instanceId := l_instanceId;
        this.f_animationInterfaceFactoryInterface := l_animationInterfaceFactoryInterface;
        l_imageCache := ImageCacheFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cImageCache(l_imageCache, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_scaleProperties := l_scaleProperties;
        this.f_NULL_INDEX_ANIMATION := jcast_IndexedAnimation(jm_getInstance_1__hI__cNullRotationAnimationFactory(NullRotationAnimationFactory__s_getFactoryInstance_0__h(), 0));
        IF jr_exc # NIL THEN RETURN END;
        (* local class ActualRotationAnimation *)
        this.f_animation := ActualRotationAnimation__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
END LazyImageRotationAnimation__init_5__pIIOOO;
PROCEDURE LazyImageRotationAnimation__new_5__pIIOOO*(l_layoutIndex: INTEGER; l_instanceId: INTEGER; l_scaleProperties: Object; l_animationInterfaceFactoryInterface: Object; l_animationBehavior: Object): Object;
  VAR this: LazyImageRotationAnimation;
BEGIN
    LazyImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LazyImageRotationAnimation__init_5__pIIOOO(this, l_layoutIndex, l_instanceId, l_scaleProperties, l_animationInterfaceFactoryInterface, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LazyImageRotationAnimation__new_5__pIIOOO;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setRealAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_animation: Object;
    l_e: Object;
    jres_N77351: Object;
    jexc_N77351: Object;
    jtbrk_N77351: BOOLEAN;
    jtcont_N77351: BOOLEAN;
  PROCEDURE jtry_N77351();
  BEGIN
            l_animation := this.f_animation;
            jm_setInitialScale_1__hO__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface, this.f_scaleProperties);
            IF jr_exc # NIL THEN RETURN END;
            this.f_animation := jcast_IndexedAnimation(jm_getInstance_1__hI__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface, this.f_instanceId));
            IF jr_exc # NIL THEN RETURN END;
            jm_setState_1__hO__cIndexedAnimation(this.f_animation, l_animation);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77351;
BEGIN
        jtbrk_N77351 := FALSE; jtcont_N77351 := FALSE; jres_N77351 := NIL;
        jtry_N77351(); jres_N77351 := jr_takeExc();
        IF jres_N77351 # NIL THEN
            jexc_N77351 := jr_excObj(jres_N77351);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77351) THEN
                l_e := jexc_N77351;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, LazyImageRotationAnimation__sget_SET_REAL_ANIMATION(), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77351);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setRealAnimation_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setScale_2__pFF_rV*(l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_setScale_2__hFF__cIndexedAnimation(this.f_animation, l_scaleX, l_scaleY);
        IF jr_exc # NIL THEN RETURN END;
END m_setScale_2__pFF_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getAnimationBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getAnimationBehavior_0__h__cIndexedAnimation(this.f_animation);
    RETURN NIL;
END m_getAnimationBehavior_0__p_rO;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        jm_set_1__hO__cIndexedAnimation(this.f_animation, l_gl);
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
BEGIN
        jm_setAlpha_1__hI__cIndexedAnimation(this.f_animation, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        jm_setDx_1__hI__cIndexedAnimation(this.f_animation, l_dx);
        IF jr_exc # NIL THEN RETURN END;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        jm_setDy_1__hI__cIndexedAnimation(this.f_animation, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setMaxScale_2__pFF_rV*(l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_setMaxScale_2__hFF__cIndexedAnimation(this.f_animation, l_maxScaleX, l_maxScaleY);
        IF jr_exc # NIL THEN RETURN END;
END m_setMaxScale_2__pFF_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRotation_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_previousRotation_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_nextRotationX_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRotationX_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotationX_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_previousRotationX_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_previousRotationX_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotationX_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_nextRotationZ_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_nextRotationZ_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotationZ_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_previousRotationZ_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimation: Object;
BEGIN
        l_rotationAnimation := (jcast_RotationAnimation(this.f_animation));
        IF jr_exc # NIL THEN RETURN END;
        jm_previousRotationZ_0__h__cRotationAnimation(l_rotationAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotationZ_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_changeBasicColor_1__hO__cIndexedAnimation(this.f_animation, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getBasicColorP_0__h__cIndexedAnimation(this.f_animation);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getChangeBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getChangeBasicColor_0__h__cIndexedAnimation(this.f_animation);
    RETURN NIL;
END m_getChangeBasicColor_0__p_rO;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getChangeColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getChangeColor_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getChangeColor_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getColor_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getColor_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getDx_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getDy_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_isThreed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isThreed_0__h__cIndexedAnimation(this.f_animation);
    RETURN FALSE;
END m_isThreed_0__p_rZ;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cIndexedAnimation(this.f_animation);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_reset_0__h__cIndexedAnimation(this.f_animation);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cIndexedAnimation(this.f_animation, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getAnimationSize_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previousFrame_0__h__cIndexedAnimation(this.f_animation);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_isLastFrame_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isLastFrame_0__h__cIndexedAnimation(this.f_animation);
    RETURN FALSE;
END m_isLastFrame_0__p_rZ;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
        jm_setSequence_1__hAI__cIndexedAnimation(this.f_animation, l_sequence);
        IF jr_exc # NIL THEN RETURN END;
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN jm_getSequence_0__h__cIndexedAnimation(this.f_animation);
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cIndexedAnimation(this.f_animation);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N80350: Object;
    jexc_N80350: Object;
    jtbrk_N80350: BOOLEAN;
    jtcont_N80350: BOOLEAN;
  PROCEDURE jtry_N80350();
  BEGIN
            jm_paintXY_3__hOII__cIndexedAnimation(this.f_animation, l_graphics, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80350;
BEGIN
        jtbrk_N80350 := FALSE; jtcont_N80350 := FALSE; jres_N80350 := NIL;
        jtry_N80350(); jres_N80350 := jr_takeExc();
        IF jres_N80350 # NIL THEN
            jexc_N80350 := jr_excObj(jres_N80350);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80350) THEN
                l_e := jexc_N80350;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80350);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N80620: Object;
    jexc_N80620: Object;
    jtbrk_N80620: BOOLEAN;
    jtcont_N80620: BOOLEAN;
  PROCEDURE jtry_N80620();
  BEGIN
            jm_paintThreedXYZ_4__hOIII__cIndexedAnimation(this.f_animation, l_graphics, l_x, l_y, l_z);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80620;
BEGIN
        jtbrk_N80620 := FALSE; jtcont_N80620 := FALSE; jres_N80620 := NIL;
        jtry_N80620(); jres_N80620 := jr_takeExc();
        IF jres_N80620 # NIL THEN
            jexc_N80620 := jr_excObj(jres_N80620);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80620) THEN
                l_e := jexc_N80620;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80620);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: LazyImageRotationAnimationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_image: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_getImage_0__h__cBaseImageAnimationFactory(this.f_animationInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), LazyImageRotationAnimation__super_toString_0__h(this.jself)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getName_0__h__cImage(l_image)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getWidth_0__h__cImage(l_image)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getHeight_0__h__cImage(l_image)));
    RETURN NIL;
END m_toString_0__p_rT;

(*jclass ActualRotationAnimation extends RotationAnimation*)
(*jouter ActualRotationAnimation LazyImageRotationAnimation static*)
TYPE
  ActualRotationAnimation* = POINTER TO ActualRotationAnimationDesc;
  ActualRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_lazyImageRotationAnimation*: Object;
    f_index*: INTEGER;
  END;
VAR
  ActualRotationAnimation__sinit: BOOLEAN;
PROCEDURE ActualRotationAnimation__clinit*();
BEGIN
    IF ActualRotationAnimation__sinit THEN RETURN END;
    ActualRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ActualRotationAnimation__clinit;
PROCEDURE ActualRotationAnimation__initFields*(this: ActualRotationAnimation);
BEGIN
END ActualRotationAnimation__initFields;
PROCEDURE ActualRotationAnimation__init_1__pO*(this: ActualRotationAnimation; l_lazyImageRotationAnimation: Object);
BEGIN
                RotationAnimation__init_3__hOOU(this, AngleInfo__s_getInstance_1__hI(jgetf_QUARTER_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())), CircularIndexUtil__s_createInstance_1__hI(4), ActualRotationAnimation__uget_animationBehavior(this));
                IF jr_exc # NIL THEN RETURN END;
                ActualRotationAnimation__initFields(this);
                IF jr_exc # NIL THEN RETURN END;
                this.f_lazyImageRotationAnimation := l_lazyImageRotationAnimation;
END ActualRotationAnimation__init_1__pO;
PROCEDURE ActualRotationAnimation__new_1__pO*(l_lazyImageRotationAnimation: Object): Object;
  VAR this: ActualRotationAnimation;
BEGIN
    ActualRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ActualRotationAnimation__init_1__pO(this, l_lazyImageRotationAnimation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ActualRotationAnimation__new_1__pO;
PROCEDURE (VAR this: ActualRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
                this.f_index := l_index;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: ActualRotationAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
                RETURN this.f_index;
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: ActualRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_e: Object;
    jres_N76402: Object;
    jexc_N76402: Object;
    jtbrk_N76402: BOOLEAN;
    jtcont_N76402: BOOLEAN;
  PROCEDURE jtry_N76402();
  BEGIN
                    jm_insertFirst_1__hO__cImageCache(ImageCacheFactory__s_getInstance_0__h(), this.f_jouter_ActualRotationAnimation);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_animation__cLazyImageRotationAnimation(this.f_lazyImageRotationAnimation), jgetf_NULL_INDEX_ANIMATION__cLazyImageRotationAnimation(this.f_lazyImageRotationAnimation));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N76402;
BEGIN
                jtbrk_N76402 := FALSE; jtcont_N76402 := FALSE; jres_N76402 := NIL;
                jtry_N76402(); jres_N76402 := jr_takeExc();
                IF jres_N76402 # NIL THEN
                    jexc_N76402 := jr_excObj(jres_N76402);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N76402) THEN
                        l_e := jexc_N76402;
                    l_logUtil := LogUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N76402);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ActualRotationAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_e: Object;
    jres_N76755: Object;
    jexc_N76755: Object;
    jtbrk_N76755: BOOLEAN;
    jtcont_N76755: BOOLEAN;
  PROCEDURE jtry_N76755();
  BEGIN
                    jm_insertFirst_1__hO__cImageCache(ImageCacheFactory__s_getInstance_0__h(), this.f_jouter_ActualRotationAnimation);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_animation__cLazyImageRotationAnimation(this.f_lazyImageRotationAnimation), jgetf_NULL_INDEX_ANIMATION__cLazyImageRotationAnimation(this.f_lazyImageRotationAnimation));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N76755;
BEGIN
                jtbrk_N76755 := FALSE; jtcont_N76755 := FALSE; jres_N76755 := NIL;
                jtry_N76755(); jres_N76755 := jr_takeExc();
                IF jres_N76755 # NIL THEN
                    jexc_N76755 := jr_excObj(jres_N76755);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N76755) THEN
                        l_e := jexc_N76755;
                    l_logUtil := LogUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N76755);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_paintThreedXYZ_4__pOIII_rV;

