(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.text*)

(*jclass CustomTextBoxIndexedAnimation extends IndexedAnimation implements RawKeyEventListener UpdateMyFontInterface TextInterface*)
TYPE
  CustomTextBoxIndexedAnimation* = POINTER TO CustomTextBoxIndexedAnimationDesc;
  CustomTextBoxIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_customTextBox*: Object;
    f_lastText*: Object;
    f_hasChanged*: BOOLEAN;
    f_textChangeListener*: Object;
  END;
VAR
  CustomTextBoxIndexedAnimation__sinit: BOOLEAN;
PROCEDURE CustomTextBoxIndexedAnimation__clinit*();
BEGIN
    IF CustomTextBoxIndexedAnimation__sinit THEN RETURN END;
    CustomTextBoxIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBoxIndexedAnimation__clinit;
PROCEDURE CustomTextBoxIndexedAnimation__initFields*(this: CustomTextBoxIndexedAnimation);
BEGIN
    this.f_lastText := jgetf_INIT_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasChanged := TRUE;
    this.f_textChangeListener := TextChangeListener__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBoxIndexedAnimation__initFields;
PROCEDURE CustomTextBoxIndexedAnimation__init_1__pO*(this: CustomTextBoxIndexedAnimation; l_customTextBox: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, AnimationBehavior__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CustomTextBoxIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_customTextBox := l_customTextBox;
END CustomTextBoxIndexedAnimation__init_1__pO;
PROCEDURE CustomTextBoxIndexedAnimation__new_1__pO*(l_customTextBox: Object): Object;
  VAR this: CustomTextBoxIndexedAnimation;
BEGIN
    CustomTextBoxIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomTextBoxIndexedAnimation__init_1__pO(this, l_customTextBox);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomTextBoxIndexedAnimation__new_1__pO;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setForegroundBasicColorP_1__hO__cABTextFieldItem(jm_getTextFieldItem_0__h__cCustomTextBox(this.f_customTextBox), l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_setBackgroundBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setBackgroundBasicColorP_1__hO__cABTextFieldItem(jm_getTextFieldItem_0__h__cCustomTextBox(this.f_customTextBox), l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBackgroundBasicColorP_1__pO_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_setTextWithOnMeasure_2__pTO_rV*(l_text: Object; l_textChangeListener: Object), EXTENSIBLE;
BEGIN
        CustomTextBoxIndexedAnimation__u_setText_1__hT(this.jself, l_text);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textChangeListener := l_textChangeListener;
END m_setTextWithOnMeasure_2__pTO_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_onMeasure_0__h__cTextChangeListener(this.f_textChangeListener);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textChangeListener := TextChangeListener__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
BEGIN
        IF (this.f_lastText # l_text) THEN
            this.f_hasChanged := TRUE;
            this.f_lastText := l_text;
            jm_setString_1__hT__cABTextFieldItem(jm_getTextFieldItem_0__h__cCustomTextBox(this.f_customTextBox), l_text);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setText_1__pT_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_getText_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getString_0__h__cABTextFieldItem(jm_getTextFieldItem_0__h__cCustomTextBox(this.f_customTextBox));
    RETURN NIL;
END m_getText_0__p_rT;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_onEventRaw_3__pIIZ_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_onEventRaw_3__hIIZ__cCustomTextBox(this.f_customTextBox, l_keyCode, l_deviceId, l_repeated);
        IF jr_exc # NIL THEN RETURN END;
END m_onEventRaw_3__pIIZ_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_getFontHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFontHeight_0__h__cABTextFieldItem(jm_getTextFieldItem_0__h__cCustomTextBox(this.f_customTextBox));
    RETURN 0;
END m_getFontHeight_0__p_rI;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cCustomTextBox(this.f_customTextBox, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: CustomTextBoxIndexedAnimationDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN CustomTextBoxIndexedAnimation__super_getWidth_0__h(this.jself);
    RETURN 0;
END m_getWidth_0__p_rI;

