(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.text*)

(*jclass CustomTextAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  CustomTextAnimationFactory* = POINTER TO CustomTextAnimationFactoryDesc;
  CustomTextAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_animationBehaviorFactory*: Object;
    f_basicColor*: Object;
    f_text*: Object;
    f_initScaleHeight*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_font*: Object;
    f_scaleProperties*: Object;
  END;
VAR
  CustomTextAnimationFactory__sinit: BOOLEAN;
PROCEDURE CustomTextAnimationFactory__clinit*();
BEGIN
    IF CustomTextAnimationFactory__sinit THEN RETURN END;
    CustomTextAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextAnimationFactory__clinit;
PROCEDURE CustomTextAnimationFactory__initFields*(this: CustomTextAnimationFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_dx := 0;
    this.f_dy := 0;
END CustomTextAnimationFactory__initFields;
PROCEDURE CustomTextAnimationFactory__s_createDXY_5__pTIIIO*(l_text: Object; l_fontSize: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR
    l_customTextAnimationFactory: Object;
BEGIN
    CustomTextAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_customTextAnimationFactory := CustomTextAnimationFactory__new_3__hTIO(l_text, l_fontSize, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_dx__cCustomTextAnimationFactory(l_customTextAnimationFactory), l_dx);
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_setget(jgetf_dy__cCustomTextAnimationFactory(l_customTextAnimationFactory), l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_customTextAnimationFactory;
    RETURN NIL;
END CustomTextAnimationFactory__s_createDXY_5__pTIIIO;
PROCEDURE CustomTextAnimationFactory__init_3__pTIO*(this: CustomTextAnimationFactory; l_text: Object; l_fontSize: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomTextAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scaleProperties := ScaleProperties__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_text := l_text;
        jr_setget(jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), (l_fontSize - (jr_idiv(l_fontSize, 4))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_initScaleHeight := jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
        this.f_font := Font__s_getFont_3__hIII(Font__sget_FACE_SYSTEM(), Font__sget_STYLE_PLAIN(), this.f_initScaleHeight);
        IF jr_exc # NIL THEN RETURN END;
END CustomTextAnimationFactory__init_3__pTIO;
PROCEDURE CustomTextAnimationFactory__new_3__pTIO*(l_text: Object; l_fontSize: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: CustomTextAnimationFactory;
BEGIN
    CustomTextAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomTextAnimationFactory__init_3__pTIO(this, l_text, l_fontSize, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomTextAnimationFactory__new_3__pTIO;
PROCEDURE (VAR this: CustomTextAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_customTextAnimation: Object;
BEGIN
        
        IF ((this.f_dx # 0) OR (this.f_dy # 0)) THEN
            l_customTextAnimation := AdjustCustomTextAnimation__new_5__hTIIIO(this.f_text, jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), this.f_dx, this.f_dy, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_customTextAnimation := CustomTextAnimation__new_3__hTIO(this.f_text, jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicColorP_1__hO__cCustomTextAnimation(l_customTextAnimation, this.f_basicColor);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_customTextAnimation;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: CustomTextAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;
PROCEDURE (VAR this: CustomTextAnimationFactoryDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_stringWidth_1__hT__cFont(this.f_font, this.f_text);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: CustomTextAnimationFactoryDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cFont(this.f_font);
    RETURN 0;
END m_getHeight_0__p_rI;

