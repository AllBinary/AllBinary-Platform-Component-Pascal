(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping*)

(*jclass InputToGameKeyMapping extends InputMapping*)
TYPE
  InputToGameKeyMapping* = POINTER TO InputToGameKeyMappingDesc;
  InputToGameKeyMappingDesc* = EXTENSIBLE RECORD (InputMappingDesc)
    f_gameKeyFactory*: Object;
    f_mappedGameKeys*: JObjArray;
    f_platformToGameKeyMapping*: JObjArray;
    f_negativePlatformToGameKeyMapping*: JObjArray;
  END;
VAR
  InputToGameKeyMapping__sinit: BOOLEAN;
  InputToGameKeyMapping__sv_instance*: Object;
PROCEDURE InputToGameKeyMapping__sget_instance*(): Object; BEGIN InputToGameKeyMapping__clinit(); RETURN InputToGameKeyMapping__sv_instance END InputToGameKeyMapping__sget_instance;
PROCEDURE InputToGameKeyMapping__sset_instance*(v: Object): Object; BEGIN InputToGameKeyMapping__clinit(); InputToGameKeyMapping__sv_instance := v; RETURN v END InputToGameKeyMapping__sset_instance;
PROCEDURE InputToGameKeyMapping__clinit*();
BEGIN
    IF InputToGameKeyMapping__sinit THEN RETURN END;
    InputToGameKeyMapping__sinit := TRUE;
    InputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputToGameKeyMapping__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END InputToGameKeyMapping__clinit;
PROCEDURE InputToGameKeyMapping__initFields*(this: InputToGameKeyMapping);
BEGIN
    this.f_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mappedGameKeys := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jgetf_UP__cGameKeyFactory(this.f_gameKeyFactory)), 1, jgetf_DOWN__cGameKeyFactory(this.f_gameKeyFactory)), 2, jgetf_LEFT__cGameKeyFactory(this.f_gameKeyFactory)), 3, jgetf_RIGHT__cGameKeyFactory(this.f_gameKeyFactory));
    IF jr_exc # NIL THEN RETURN END;
    this.f_platformToGameKeyMapping := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_negativePlatformToGameKeyMapping := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END InputToGameKeyMapping__initFields;
PROCEDURE InputToGameKeyMapping__s_getNullInstance_0__p*(): Object;
BEGIN
    InputToGameKeyMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (InputToGameKeyMapping__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(InputToGameKeyMapping__sget_instance(), InputToGameKeyMapping__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_InputToGameKeyMapping(InputToGameKeyMapping__sget_instance());
    RETURN NIL;
END InputToGameKeyMapping__s_getNullInstance_0__p;
PROCEDURE InputToGameKeyMapping__init_0__p*(this: InputToGameKeyMapping);
BEGIN
    InputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputToGameKeyMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        InputToGameKeyMapping__u_clear_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InputToGameKeyMapping__init_0__p;
PROCEDURE InputToGameKeyMapping__new_0__p*(): Object;
  VAR this: InputToGameKeyMapping;
BEGIN
    InputToGameKeyMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputToGameKeyMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputToGameKeyMapping__new_0__p;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_clear_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_platformToGameKeyMapping) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_platformToGameKeyMapping.a[l_index] := jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_removeAll_0__p_rV*(), EXTENSIBLE;
BEGIN
        InputToGameKeyMapping__super_removeAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        InputToGameKeyMapping__u_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAll_0__p_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_addMapping_1__pO_rV*(l_inputToGameKeyMapping: Object), EXTENSIBLE;
  VAR
    l_input: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_getMaxMappable_0__h__cInputToGameKeyMapping(l_inputToGameKeyMapping) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_input := jm_getInstance_1__hI__cInputToGameKeyMapping(l_inputToGameKeyMapping, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_input # jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory)) THEN
                InputToGameKeyMapping__u_addAll_2__hOO(this.jself, l_input, jm_getMappedInput_1__hO__cInputToGameKeyMapping(l_inputToGameKeyMapping, l_input));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addMapping_1__pO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_addAll_2__pOO_rV*(l_input: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_mappedToInput: Object;
    l_index: INTEGER;
BEGIN
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_mappedToInput := jcast_Input(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            InputToGameKeyMapping__u_add_2__hOO(this.jself, l_input, l_mappedToInput);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addAll_2__pOO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_add_2__pOO_rV*(l_input: Object; l_mappedToInput: Object), EXTENSIBLE;
BEGIN
        InputToGameKeyMapping__super_add_2__hOO(this.jself, l_input, l_mappedToInput);
        IF jr_exc # NIL THEN RETURN END;
        InputToGameKeyMapping__u_set_2__hOO(this.jself, l_input, l_mappedToInput);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pOO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_remove_2__pOO_rV*(l_input: Object; l_mappedToInput: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_input)), jr_str(" == ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_mappedToInput))), this.jself, jr_str("InputToGameKeyMapping::remove"));
        IF jr_exc # NIL THEN RETURN END;
        InputToGameKeyMapping__super_remove_2__hOO(this.jself, l_input, l_mappedToInput);
        IF jr_exc # NIL THEN RETURN END;
        InputToGameKeyMapping__u_set_2__hOO(this.jself, l_input, jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
END m_remove_2__pOO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_set_2__pOO_rV*(l_input: Object; l_mappedToInput: Object), EXTENSIBLE;
  VAR
    l_id: INTEGER;
BEGIN
        l_id := jm_getId_0__h__cInput(l_mappedToInput);
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_id >= 0) & (l_id < jr_alen(this.f_platformToGameKeyMapping))) THEN
            this.f_platformToGameKeyMapping.a[l_id] := jcast_GameKey(l_input);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_2__pOO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_getMaxMappable_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_alen(this.f_platformToGameKeyMapping);
    RETURN 0;
END m_getMaxMappable_0__p_rI;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_getReverseInstance_1__pI_rO*(l_id: INTEGER): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_inputFactory: Object;
    l_input: Object;
    l_index: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputFactory := InputFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(this.f_platformToGameKeyMapping)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getId_0__h__cGameKey(this.f_platformToGameKeyMapping.a[l_index]) = l_id) THEN
                l_input := jm_getInstanceById_1__hI__cInputFactory(l_inputFactory, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_input # NIL) THEN
                    jm_add_1__hO__cBasicArrayList(l_list, l_input);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_getReverseInstance_1__pI_rO;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_initGameKey_2__pOO_rV*(l_canvas: Object; l_gameKey: Object), EXTENSIBLE;
  VAR
    l_key: INTEGER;
BEGIN
        l_key := jm_getKeyCode_1__hI__cCanvas(l_canvas, jm_getId_0__h__cGameKey(l_gameKey));
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_key < 0) & ((-l_key) < jr_alen(this.f_negativePlatformToGameKeyMapping))) THEN
            this.f_negativePlatformToGameKeyMapping.a[(-l_key)] := l_gameKey;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_key > 0) THEN
            IF (this.f_platformToGameKeyMapping.a[l_key] = jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory)) THEN
                this.f_platformToGameKeyMapping.a[l_key] := l_gameKey;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PreLogUtil__s_putOE_4__hTOTO(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_0__h__cGameKey(l_gameKey)), jgetf_COLON_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_key)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), Exception__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initGameKey_2__pOO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_getSmallestCanvasGameKeyCode_1__pO_rI*(l_canvas: Object): INTEGER, EXTENSIBLE;
  VAR
    l_nextKey: INTEGER;
    l_smallestKey: INTEGER;
    l_index: INTEGER;
BEGIN
        l_nextKey := 0;
        l_smallestKey := 0;
        l_index := jr_alen(this.f_mappedGameKeys);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_nextKey := jm_getKeyCode_1__hI__cCanvas(l_canvas, jm_getId_0__h__cGameKey(this.f_mappedGameKeys.a[l_index]));
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_nextKey < l_smallestKey) THEN
                l_smallestKey := l_nextKey;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_smallestKey;
    RETURN 0;
END m_getSmallestCanvasGameKeyCode_1__pO_rI;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_init_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
  VAR
    l_negativePlatformToGameKeyMapping: JObjArray;
    l_smallestKey: INTEGER;
    l_index: INTEGER;
    l_t: Object;
    jres_N79918: Object;
    jexc_N79918: Object;
    jtbrk_N79918: BOOLEAN;
    jtcont_N79918: BOOLEAN;
  PROCEDURE jtry_N79918();
  BEGIN
            l_negativePlatformToGameKeyMapping := jr_newObjArray(0);
            IF jr_exc # NIL THEN RETURN END;
            l_smallestKey := InputToGameKeyMapping__u_getSmallestCanvasGameKeyCode_1__hO(this.jself, l_canvas);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_smallestKey < 0) THEN
                l_smallestKey := l_smallestKey - 1;
                IF (l_smallestKey < (-256)) THEN
                    l_smallestKey := (-256);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_negativePlatformToGameKeyMapping := jr_newObjArray((-l_smallestKey));
                IF jr_exc # NIL THEN RETURN END;
                l_index := jr_alen(l_negativePlatformToGameKeyMapping);
                IF jr_exc # NIL THEN RETURN END;
                WHILE (jr_predecI(l_index) >= 0) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_negativePlatformToGameKeyMapping.a[l_index] := jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_negativePlatformToGameKeyMapping := l_negativePlatformToGameKeyMapping;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := jr_alen(this.f_mappedGameKeys);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (jr_predecI(l_index) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                InputToGameKeyMapping__u_initGameKey_2__hOO(this.jself, l_canvas, this.f_mappedGameKeys.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79918;
BEGIN
        jtbrk_N79918 := FALSE; jtcont_N79918 := FALSE; jres_N79918 := NIL;
        jtry_N79918(); jres_N79918 := jr_takeExc();
        IF jres_N79918 # NIL THEN
            jexc_N79918 := jr_excObj(jres_N79918);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Throwable(jexc_N79918) THEN
                l_t := jexc_N79918;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_t);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79918);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_getInstanceForCanvas_2__pOI_rO*(l_canvas: Object; l_id: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF ((l_id >= 0) & (l_id < jr_alen(this.f_platformToGameKeyMapping))) THEN
            RETURN this.f_platformToGameKeyMapping.a[l_id];
        ELSIF ((l_id < 0) & ((-l_id) < jr_alen(this.f_negativePlatformToGameKeyMapping))) THEN
            RETURN this.f_negativePlatformToGameKeyMapping.a[(-l_id)];
        ELSE
            RETURN jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstanceForCanvas_2__pOI_rO;
PROCEDURE (VAR this: InputToGameKeyMappingDesc) m_getInstance_1__pI_rO*(l_id: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF ((l_id >= 0) & (l_id < jr_alen(this.f_platformToGameKeyMapping))) THEN
            RETURN this.f_platformToGameKeyMapping.a[l_id];
        ELSIF ((l_id < 0) & ((-l_id) < jr_alen(this.f_negativePlatformToGameKeyMapping))) THEN
            RETURN this.f_negativePlatformToGameKeyMapping.a[(-l_id)];
        ELSE
            RETURN jgetf_NONE__cGameKeyFactory(this.f_gameKeyFactory);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;

