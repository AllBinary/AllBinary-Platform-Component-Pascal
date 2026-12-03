(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass CustomTextBox extends GameCommandCanvas implements RawKeyEventListener*)
TYPE
  CustomTextBox* = POINTER TO CustomTextBoxDesc;
  CustomTextBoxDesc* = EXTENSIBLE RECORD (GameCommandCanvasDesc)
    f_textFieldItem*: Object;
    f_inputFactory*: Object;
  END;
VAR
  CustomTextBox__sinit: BOOLEAN;
PROCEDURE CustomTextBox__clinit*();
BEGIN
    IF CustomTextBox__sinit THEN RETURN END;
    CustomTextBox__sinit := TRUE;
    GameCommandCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBox__clinit;
PROCEDURE CustomTextBox__initFields*(this: CustomTextBox);
BEGIN
    this.f_inputFactory := InputFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomTextBox__initFields;
PROCEDURE CustomTextBox__init_8__pOTTIIOOO*(this: CustomTextBox; l_cmdListener: Object; l_label: Object; l_text: Object; l_maxSize: INTEGER; l_constraints: INTEGER; l_font: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
  VAR
    l_stringUtil: Object;
    l_textFieldItem: Object;
BEGIN
        GameCommandCanvas__init_4__hOTOO(this, l_cmdListener, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        CustomTextBox__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_textFieldItem := ABTextFieldItem__new_10__hOOTTIITOOO(this, TextItemVisitor__new_0__h(), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil), l_maxSize, 0, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil), l_font, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setString_1__hT__cABTextFieldItem(l_textFieldItem, l_text);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textFieldItem := l_textFieldItem;
        CustomTextBox__u_setTitle_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
END CustomTextBox__init_8__pOTTIIOOO;
PROCEDURE CustomTextBox__new_8__pOTTIIOOO*(l_cmdListener: Object; l_label: Object; l_text: Object; l_maxSize: INTEGER; l_constraints: INTEGER; l_font: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: CustomTextBox;
BEGIN
    CustomTextBox__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomTextBox__init_8__pOTTIIOOO(this, l_cmdListener, l_label, l_text, l_maxSize, l_constraints, l_font, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomTextBox__new_8__pOTTIIOOO;
PROCEDURE (VAR this: CustomTextBoxDesc) m_submit_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_submit_0__p_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_onEventRaw_3__pIIZ_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), l_keyCode)), this.jself, jr_str("onEvent"));
        IF jr_exc # NIL THEN RETURN END;
        CustomTextBox__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, l_deviceId);
        IF jr_exc # NIL THEN RETURN END;
END m_onEventRaw_3__pIIZ_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_keyPressed_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        CustomTextBox__u_keyPressedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pI_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_keyReleased_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        CustomTextBox__u_keyReleasedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pI_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_keyRepeated_1__pI_rV*(l_keyCode: INTEGER), EXTENSIBLE;
BEGIN
        CustomTextBox__u_keyRepeatedByDevice_2__hII(this.jself, l_keyCode, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRepeated_1__pI_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_platformKeyFactory: Object;
    l_input: Object;
    l_e: Object;
    jres_N85840: Object;
    jexc_N85840: Object;
    jtbrk_N85840: BOOLEAN;
    jtcont_N85840: BOOLEAN;
  PROCEDURE jtry_N85840();
  BEGIN
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_keyCode)), this.jself, jgetf_KEY_PRESSED__cGameInputStrings(this.f_gameInputStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_platformKeyFactory := PlatformKeyFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_input := jm_getInstanceById_1__hI__cInputFactory(this.f_inputFactory, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isSubmission_1__hO__cPlatformKeyFactory(l_platformKeyFactory, l_input) THEN
                CustomTextBox__u_submit_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_keyPressed_1__hI__cABTextFieldItem(this.f_textFieldItem, l_keyCode);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85840;
BEGIN
        jtbrk_N85840 := FALSE; jtcont_N85840 := FALSE; jres_N85840 := NIL;
        jtry_N85840(); jres_N85840 := jr_takeExc();
        IF jres_N85840 # NIL THEN
            jexc_N85840 := jr_excObj(jres_N85840);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85840) THEN
                l_e := jexc_N85840;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_KEY_PRESSED__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85840);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_keyReleasedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
END m_keyReleasedByDevice_2__pII_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_backgroundColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, 0, 0, jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo), jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfo));
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_foregroundColor);
        IF jr_exc # NIL THEN RETURN END;
        IF (~J2MEUtil__s_isJ2ME_0__h()) THEN
            jm_drawString_4__hTIII__cGraphics(l_graphics, CustomTextBox__u_getTitle_0__h(this.jself), 8, 1, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CustomTextBox__u_paintXY_3__hOII(this.jself, l_graphics, 8, (jm_getHeight_0__h__cFont(jm_getFont_0__h__cGraphics(l_graphics)) + 2));
        IF jr_exc # NIL THEN RETURN END;
        CustomTextBox__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cABTextFieldItem(this.f_textFieldItem, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CustomTextBoxDesc) m_getTextFieldItem_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_textFieldItem;
    RETURN NIL;
END m_getTextFieldItem_0__p_rO;

