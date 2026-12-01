(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.text*)

(*jclass CustomTextBoxIndexedAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  CustomTextBoxIndexedAnimationFactory* = POINTER TO CustomTextBoxIndexedAnimationFactoryDesc;
  CustomTextBoxIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_scaleProperties*: Object;
    f_maxLength*: INTEGER;
  END;
VAR
  CustomTextBoxIndexedAnimationFactory__sinit: BOOLEAN;
PROCEDURE CustomTextBoxIndexedAnimationFactory__clinit*();
BEGIN
    IF CustomTextBoxIndexedAnimationFactory__sinit THEN RETURN END;
    CustomTextBoxIndexedAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBoxIndexedAnimationFactory__clinit;
PROCEDURE CustomTextBoxIndexedAnimationFactory__initFields*(this: CustomTextBoxIndexedAnimationFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBoxIndexedAnimationFactory__initFields;
PROCEDURE CustomTextBoxIndexedAnimationFactory__init_2__pII*(this: CustomTextBoxIndexedAnimationFactory; l_fontSize: INTEGER; l_maxLength: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomTextBoxIndexedAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scaleProperties := ScaleProperties__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), l_fontSize);
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxLength := l_maxLength;
END CustomTextBoxIndexedAnimationFactory__init_2__pII;
PROCEDURE CustomTextBoxIndexedAnimationFactory__new_2__pII*(l_fontSize: INTEGER; l_maxLength: INTEGER): Object;
  VAR this: CustomTextBoxIndexedAnimationFactory;
BEGIN
    CustomTextBoxIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomTextBoxIndexedAnimationFactory__init_2__pII(this, l_fontSize, l_maxLength);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomTextBoxIndexedAnimationFactory__new_2__pII;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_abToGBUtil: Object;
    l_abCanvas: Object;
    l_font: Object;
    l_customTextBox: Object;
BEGIN
        l_abToGBUtil := ABToGBUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_abCanvas := jcast_AllBinaryGameCanvas(jgetf_abCanvas__cABToGBUtil(l_abToGBUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_font := Font__s_getFont_3__hIII(Font__sget_FACE_SYSTEM(), Font__sget_STYLE_PLAIN(), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customTextBox := CustomTextBox2__new_8__hOTTIIOUU(jm_getCustomCommandListener_0__h__cAllBinaryGameCanvas(l_abCanvas), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), this.f_maxLength, TextField__sget_ANY(), l_font, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(l_abCanvas)), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(jm_getLayerManager_0__h__cAllBinaryGameCanvas(l_abCanvas)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomTextBoxIndexedAnimation__new_1__hO(l_customTextBox);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
  VAR
    l_fontSize: INTEGER;
BEGIN
        l_fontSize := jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_scaleProperties := l_scaleProperties;
        IF (jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties) < 6) THEN
            jr_setget(jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties), l_fontSize);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setInitialScale_1__pO_rV;

