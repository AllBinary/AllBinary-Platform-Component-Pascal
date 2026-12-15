(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint.help*)

(*jclass InputMappingHelpPaintable extends HelpPaintable*)
TYPE
  InputMappingHelpPaintable* = POINTER TO InputMappingHelpPaintableDesc;
  InputMappingHelpPaintableDesc* = EXTENSIBLE RECORD (HelpPaintableDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_stringUtil*: Object;
    f_basicColorFactory*: Object;
    f_NONE*: Object;
    f_EMPTY_STRING*: Object;
    f_gameInputMappingArray*: JObjArray;
    f_keyMappingArray*: JObjArray;
    f_actionBasicColor*: JObjArray;
    f_inputBasicColorArray*: JObjArray;
    f_selectedBasicColor*: Object;
    f_updateMyFontProperties*: Object;
  END;
VAR
  InputMappingHelpPaintable__sinit: BOOLEAN;
  InputMappingHelpPaintable__sv_AND*: Object;
  InputMappingHelpPaintable__sv_SEP*: Object;
  InputMappingHelpPaintable__sv_MORE_THAN_TWO_IN_LIST_AND*: Object;
PROCEDURE InputMappingHelpPaintable__sget_AND*(): Object; BEGIN InputMappingHelpPaintable__clinit(); RETURN InputMappingHelpPaintable__sv_AND END InputMappingHelpPaintable__sget_AND;
PROCEDURE InputMappingHelpPaintable__sset_AND*(v: Object): Object; BEGIN InputMappingHelpPaintable__clinit(); InputMappingHelpPaintable__sv_AND := v; RETURN v END InputMappingHelpPaintable__sset_AND;
PROCEDURE InputMappingHelpPaintable__sget_SEP*(): Object; BEGIN InputMappingHelpPaintable__clinit(); RETURN InputMappingHelpPaintable__sv_SEP END InputMappingHelpPaintable__sget_SEP;
PROCEDURE InputMappingHelpPaintable__sset_SEP*(v: Object): Object; BEGIN InputMappingHelpPaintable__clinit(); InputMappingHelpPaintable__sv_SEP := v; RETURN v END InputMappingHelpPaintable__sset_SEP;
PROCEDURE InputMappingHelpPaintable__sget_MORE_THAN_TWO_IN_LIST_AND*(): Object; BEGIN InputMappingHelpPaintable__clinit(); RETURN InputMappingHelpPaintable__sv_MORE_THAN_TWO_IN_LIST_AND END InputMappingHelpPaintable__sget_MORE_THAN_TWO_IN_LIST_AND;
PROCEDURE InputMappingHelpPaintable__sset_MORE_THAN_TWO_IN_LIST_AND*(v: Object): Object; BEGIN InputMappingHelpPaintable__clinit(); InputMappingHelpPaintable__sv_MORE_THAN_TWO_IN_LIST_AND := v; RETURN v END InputMappingHelpPaintable__sset_MORE_THAN_TWO_IN_LIST_AND;
PROCEDURE InputMappingHelpPaintable__clinit*();
BEGIN
    IF InputMappingHelpPaintable__sinit THEN RETURN END;
    InputMappingHelpPaintable__sinit := TRUE;
    HelpPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputMappingHelpPaintable__sv_AND := jr_str(" and ");
    IF jr_exc # NIL THEN RETURN END;
    InputMappingHelpPaintable__sv_SEP := jr_str(", ");
    IF jr_exc # NIL THEN RETURN END;
    InputMappingHelpPaintable__sv_MORE_THAN_TWO_IN_LIST_AND := jr_str(", and ");
    IF jr_exc # NIL THEN RETURN END;
END InputMappingHelpPaintable__clinit;
PROCEDURE InputMappingHelpPaintable__initFields*(this: InputMappingHelpPaintable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_keyMappingArray := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_actionBasicColor := jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputBasicColorArray := jr_newObjArray2(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProperties := UpdateMyFontProperties__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputMappingHelpPaintable__initFields;
PROCEDURE InputMappingHelpPaintable__init_3__pAOOO*(this: InputMappingHelpPaintable; l_gameInputMappingArray: JObjArray; l_backgroundBasicColor: Object; l_basicColor: Object);
BEGIN
        HelpPaintable__init_3__hTOO(this, jr_str("Input Mapping"), l_backgroundBasicColor, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        InputMappingHelpPaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInputMappingArray := l_gameInputMappingArray;
        InputMappingHelpPaintable__u_update_2__hOO(this, this.f_NONE, this.f_NONE);
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_backgroundBasicColor = jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory)) OR (l_basicColor = jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory))) THEN
            this.f_selectedBasicColor := jgetf_RED__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_selectedBasicColor := jgetf_WHITE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputMappingHelpPaintable__init_3__pAOOO;
PROCEDURE InputMappingHelpPaintable__new_3__pAOOO*(l_gameInputMappingArray: JObjArray; l_backgroundBasicColor: Object; l_basicColor: Object): Object;
  VAR this: InputMappingHelpPaintable;
BEGIN
    InputMappingHelpPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputMappingHelpPaintable__init_3__pAOOO(this, l_gameInputMappingArray, l_backgroundBasicColor, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputMappingHelpPaintable__new_3__pAOOO;
PROCEDURE (VAR this: InputMappingHelpPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_updateMyFontProperties: Object;
    l_stringMaker: Object;
    l_inputInfo: JObjArray;
    l_size: INTEGER;
    l_list: Object;
    l_keyMappings: Object;
    l_actionString: Object;
    l_input: Object;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_updateMyFontProperties := UpdateMyFontProperties__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_charHeight__cUpdateMyFontProperties(l_updateMyFontProperties), jm_getHeight_0__h__cFont(l_font));
        IF jr_exc # NIL THEN RETURN END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_inputInfo := this.f_inputInfo;
        l_size := jr_alen(l_inputInfo);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_actionStringArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newObjArray(l_size));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_keymappingBeginWidthArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newIntArray(l_size));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_actionStringDeltaXArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newIntArray(l_size));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_inputDeltaXArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newIntArray2(l_size, 0));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newObjArray2(l_size, 0));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_sepWidthArray__cUpdateMyFontProperties(l_updateMyFontProperties), jr_newIntArray2(l_size, 0));
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        l_size2 := 0;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_list := this.f_keyMappingArray.a[l_index];
            l_keyMappings := InputMappingHelpPaintable__u_get_1__hO(this.jself, l_list);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
            IF jr_exc # NIL THEN RETURN END;
            l_actionString := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_inputInfo.a[l_index]), jgetf_COLON__cCommonSeps(InputMappingHelpPaintable__uget_commonSeps(this.jself))), jgetf_SPACE__cCommonSeps(InputMappingHelpPaintable__uget_commonSeps(this.jself))), jgetf_SPACE__cCommonSeps(InputMappingHelpPaintable__uget_commonSeps(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(jgetf_actionStringArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, l_actionString);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetIntArray(jgetf_keymappingBeginWidthArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, (jr_ishr(jm_stringWidth_1__hT__cFont(l_font, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jr_elemObjArray(jgetf_actionStringArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_keyMappings))), 1)));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetIntArray(jgetf_actionStringDeltaXArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, jm_stringWidth_1__hT__cFont(l_font, l_actionString));
            IF jr_exc # NIL THEN RETURN END;
            l_size2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(jgetf_inputDeltaXArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, jr_newIntArray(l_size2));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, jr_newObjArray(l_size2));
            IF jr_exc # NIL THEN RETURN END;
            jr_asetObjArray(jgetf_sepWidthArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index, jr_newIntArray(l_size2));
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                l_input := jcast_Input(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index2));
                IF jr_exc # NIL THEN RETURN END;
                jr_asetIntArray(jr_toIntArray(jr_elemObjArray(jgetf_inputDeltaXArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, jm_stringWidth_1__hT__cFont(l_font, jm_getName_0__h__cInput(l_input)));
                IF jr_exc # NIL THEN RETURN END;
                jr_asetObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, InputMappingHelpPaintable__uget_EMPTY_STRING(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_index2 + 1) < jm_size_0__h__cBasicArrayList(l_list)) THEN
                    IF (jm_size_0__h__cBasicArrayList(l_list) = 2) THEN
                        jr_asetObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, InputMappingHelpPaintable__sget_AND());
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        IF ((l_index2 + 2) = jm_size_0__h__cBasicArrayList(l_list)) THEN
                            jr_asetObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, InputMappingHelpPaintable__sget_MORE_THAN_TWO_IN_LIST_AND());
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            jr_asetObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, InputMappingHelpPaintable__sget_SEP());
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jr_elemObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2) # InputMappingHelpPaintable__uget_EMPTY_STRING(this.jself)) THEN
                    jr_asetIntArray(jr_toIntArray(jr_elemObjArray(jgetf_sepWidthArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2, jm_stringWidth_1__hT__cFont(l_font, jr_elemObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(l_updateMyFontProperties), l_index)), l_index2)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMyFontProperties := l_updateMyFontProperties;
        InputMappingHelpPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: InputMappingHelpPaintableDesc) m_update_2__pOO_rV*(l_selectedGameKey: Object; l_selectedInput: Object), EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_gameKeyMapping: Object;
    l_size: INTEGER;
    l_keyInfo: JObjArray;
    l_keyMappingArray: JObjArray;
    l_actionBasicColor: JObjArray;
    l_inputBasicColorArray: JObjArray;
    l_gameInputMapping: Object;
    l_gameKey: Object;
    l_list: Object;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_indexOfSelectedInput: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_str("selected GameKey: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_selectedGameKey)), jr_str(" Input: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_selectedInput))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_gameKeyMapping := jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_gameInputMappingArray);
        IF jr_exc # NIL THEN RETURN END;
        l_keyInfo := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_keyMappingArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_actionBasicColor := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_inputBasicColorArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameInputMapping := this.f_gameInputMappingArray.a[l_index];
            l_gameKey := jm_getGameKey_0__h__cGameInputMapping(l_gameInputMapping);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getMappedInput_1__hO__cInputToGameKeyMapping(jm_getInputMapping_0__h__cPersistentInputMapping(l_gameKeyMapping), l_gameKey);
            IF jr_exc # NIL THEN RETURN END;
            l_size2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_inputBasicColorArray.a[l_index] := jr_newObjArray(l_size2);
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                l_inputBasicColorArray.a[l_index](JObjArray).a[l_index2] := this.f_basicColor;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey = l_selectedGameKey) THEN
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jr_str("Found: selected GameKey: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_selectedGameKey))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_actionBasicColor.a[l_index] := this.f_selectedBasicColor;
                l_indexOfSelectedInput := jm_indexOf_1__hO__cBasicArrayList(l_list, l_selectedInput);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_indexOfSelectedInput >= 0) THEN
                    jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jr_str("Found: selected Input: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_selectedInput))), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputBasicColorArray.a[l_index](JObjArray).a[l_indexOfSelectedInput] := this.f_selectedBasicColor;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_actionBasicColor.a[l_index] := this.f_basicColor;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_keyInfo.a[l_index] := jm_getName_0__h__cGameInputMapping(l_gameInputMapping);
            IF jr_exc # NIL THEN RETURN END;
            l_keyMappingArray.a[l_index] := l_list;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyMappingArray := l_keyMappingArray;
        this.f_actionBasicColor := l_actionBasicColor;
        this.f_inputBasicColorArray := l_inputBasicColorArray;
        InputMappingHelpPaintable__super_setInputInfoP_1__hAT(this.jself, l_keyInfo);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: InputMappingHelpPaintableDesc) m_get_1__pO_rT*(l_keyList: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_key: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_size := jm_size_0__h__cBasicArrayList(l_keyList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_Input(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_keyList), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cInput(l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_index + 1) < jm_size_0__h__cBasicArrayList(l_keyList)) THEN
                IF (jm_size_0__h__cBasicArrayList(l_keyList) = 2) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, InputMappingHelpPaintable__sget_AND());
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    IF ((l_index + 2) = jm_size_0__h__cBasicArrayList(l_keyList)) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, InputMappingHelpPaintable__sget_MORE_THAN_TWO_IN_LIST_AND());
                        IF jr_exc # NIL THEN RETURN NIL END;
                    ELSE
                        jm_append_1__hT__cStringMaker(l_stringBuffer, InputMappingHelpPaintable__sget_SEP());
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_get_1__pO_rT;
PROCEDURE (VAR this: InputMappingHelpPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_halfWidth: INTEGER;
    l_inputInfo: JObjArray;
    l_size: INTEGER;
    l_y: INTEGER;
    l_deltaX: INTEGER;
    l_size2: INTEGER;
    l_actionString: Object;
    l_input: Object;
    l_list: Object;
    l_sep: Object;
    l_beginWidth: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_basicColor));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hUUIU__cGraphics(l_graphics, this.f_title, (l_halfWidth - this.f_titleBeginWidth), jgetf_charHeight__cUpdateMyFontProperties(this.f_updateMyFontProperties), this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
        l_inputInfo := this.f_inputInfo;
        l_size := jr_alen(l_inputInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_y := 0;
        l_deltaX := 0;
        l_size2 := 0;
        
        
        
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_y := (((l_index + 3)) * jgetf_charHeight__cUpdateMyFontProperties(this.f_updateMyFontProperties));
            IF jr_exc # NIL THEN RETURN END;
            l_deltaX := 0;
            l_list := this.f_keyMappingArray.a[l_index];
            l_size2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_beginWidth := jr_elemIntArray(jgetf_keymappingBeginWidthArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_actionBasicColor.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_actionString := jr_elemObjArray(jgetf_actionStringArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIIU__cGraphics(l_graphics, l_actionString, ((l_halfWidth - l_beginWidth) + l_deltaX), l_y, this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_deltaX := (l_deltaX + jr_elemIntArray(jgetf_actionStringDeltaXArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                l_input := jcast_Input(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index2));
                IF jr_exc # NIL THEN RETURN END;
                jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_inputBasicColorArray.a[l_index](JObjArray).a[l_index2]));
                IF jr_exc # NIL THEN RETURN END;
                jm_drawString_4__hTIIU__cGraphics(l_graphics, jm_getName_0__h__cInput(l_input), ((l_halfWidth - l_beginWidth) + l_deltaX), l_y, this.f_anchor);
                IF jr_exc # NIL THEN RETURN END;
                l_deltaX := (l_deltaX + jr_elemIntArray(jr_toIntArray(jr_elemObjArray(jgetf_inputDeltaXArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index)), l_index2));
                IF jr_exc # NIL THEN RETURN END;
                l_sep := jr_elemObjArray(jr_toObjArray(jr_elemObjArray(jgetf_sepArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index)), l_index2);
                IF jr_exc # NIL THEN RETURN END;
                jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(this.f_basicColor));
                IF jr_exc # NIL THEN RETURN END;
                jm_drawString_4__hTIIU__cGraphics(l_graphics, l_sep, ((l_halfWidth - l_beginWidth) + l_deltaX), l_y, this.f_anchor);
                IF jr_exc # NIL THEN RETURN END;
                l_deltaX := (l_deltaX + jr_elemIntArray(jr_toIntArray(jr_elemObjArray(jgetf_sepWidthArray__cUpdateMyFontProperties(this.f_updateMyFontProperties), l_index)), l_index2));
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

