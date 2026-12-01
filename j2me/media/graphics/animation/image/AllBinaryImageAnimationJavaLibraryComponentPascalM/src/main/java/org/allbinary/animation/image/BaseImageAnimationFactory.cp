(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass BaseImageAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  BaseImageAnimationFactory* = POINTER TO BaseImageAnimationFactoryDesc;
  BaseImageAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_animationFactoryImageScaleUtil*: Object;
    f_image*: Object;
    f_animationBehaviorFactory*: Object;
    f_sequenceArray*: JIntArray;
    f_animationFactoryInitializationVisitor*: Object;
    f_scaleProperties*: Object;
  END;
VAR
  BaseImageAnimationFactory__sinit: BOOLEAN;
PROCEDURE BaseImageAnimationFactory__clinit*();
BEGIN
    IF BaseImageAnimationFactory__sinit THEN RETURN END;
    BaseImageAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseImageAnimationFactory__clinit;
PROCEDURE BaseImageAnimationFactory__initFields*(this: BaseImageAnimationFactory);
BEGIN
    this.f_animationFactoryImageScaleUtil := AnimationFactoryImageScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleProperties := ScaleProperties__sget_instance();
    IF jr_exc # NIL THEN RETURN END;
END BaseImageAnimationFactory__initFields;
PROCEDURE BaseImageAnimationFactory__s_createFactoryBase_5__pOAIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_animationBehaviorFactory: Object): Object;
BEGIN
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BaseImageAnimationFactory__new_7__hOAIIIIIO(l_image, l_sequenceArray, l_width, l_height, 0, 0, l_animationBehaviorFactory);
    RETURN NIL;
END BaseImageAnimationFactory__s_createFactoryBase_5__pOAIIIO;
PROCEDURE BaseImageAnimationFactory__init_7__pOAIIIIIO*(this: BaseImageAnimationFactory; l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseImageAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationFactoryInitializationVisitor := AnimationFactoryInitializationVisitor__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := l_image;
        jr_setget(jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_width);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_height);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
        this.f_sequenceArray := l_sequenceArray;
        jr_setget(jgetf_dx__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_dy__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor), l_dy);
        IF jr_exc # NIL THEN RETURN END;
END BaseImageAnimationFactory__init_7__pOAIIIIIO;
PROCEDURE BaseImageAnimationFactory__new_7__pOAIIIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_width: INTEGER; l_height: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: BaseImageAnimationFactory;
BEGIN
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseImageAnimationFactory__init_7__pOAIIIIIO(this, l_image, l_sequenceArray, l_width, l_height, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseImageAnimationFactory__new_7__pOAIIIIIO;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), l_instanceId);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_getImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_image;
    RETURN NIL;
END m_getImage_0__p_rO;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_getSequenceArray_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_sequenceArray;
    RETURN NIL;
END m_getSequenceArray_0__p_rAI;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
        this.f_scaleProperties := l_scaleProperties;
        IF jgetf_shouldScale__cScaleProperties(this.f_scaleProperties) THEN
            jr_setget(jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jr_d2i(((jr_d2f(jgetf_width__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor)) * jgetf_scaleX__cScaleProperties(this.f_scaleProperties)))));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), jr_d2i(((jr_d2f(jgetf_height__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor)) * jgetf_scaleY__cScaleProperties(this.f_scaleProperties)))));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setInitialScale_1__pO_rV;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_getAnimationFactoryInitializationVisitorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationFactoryInitializationVisitor;
    RETURN NIL;
END m_getAnimationFactoryInitializationVisitorP_0__p_rO;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_getScalePropertiesP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scaleProperties;
    RETURN NIL;
END m_getScalePropertiesP_0__p_rO;
PROCEDURE (VAR this: BaseImageAnimationFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_commonLabels: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BaseImageAnimationFactory__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getHeight_0__h__cImage(this.f_image));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAnimationFactoryInitializationVisitor(this.f_animationFactoryInitializationVisitor));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

