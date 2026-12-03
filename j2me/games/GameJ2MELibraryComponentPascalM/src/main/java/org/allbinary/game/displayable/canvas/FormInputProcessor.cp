(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass FormInputProcessor extends InputProcessor*)
TYPE
  FormInputProcessor* = POINTER TO FormInputProcessorDesc;
  FormInputProcessorDesc* = EXTENSIBLE RECORD (InputProcessorDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_gameKeyEventFactory*: Object;
    f_downKeyEventHandler*: Object;
    f_upGameKeyEventHandler*: Object;
    f_inputFactory*: Object;
    f_platformKeyFactory*: Object;
    f_allBinaryGameCanvas*: Object;
  END;
VAR
  FormInputProcessor__sinit: BOOLEAN;
PROCEDURE FormInputProcessor__clinit*();
BEGIN
    IF FormInputProcessor__sinit THEN RETURN END;
    FormInputProcessor__sinit := TRUE;
    InputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FormInputProcessor__clinit;
PROCEDURE FormInputProcessor__initFields*(this: FormInputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downKeyEventHandler := DownKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_upGameKeyEventHandler := UpGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputFactory := InputFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_platformKeyFactory := PlatformKeyFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FormInputProcessor__initFields;
PROCEDURE FormInputProcessor__init_1__pO*(this: FormInputProcessor; l_allBinaryGameCanvas: Object);
BEGIN
    InputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
END FormInputProcessor__init_1__pO;
PROCEDURE FormInputProcessor__new_1__pO*(l_allBinaryGameCanvas: Object): Object;
  VAR this: FormInputProcessor;
BEGIN
    FormInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormInputProcessor__init_1__pO(this, l_allBinaryGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormInputProcessor__new_1__pO;
PROCEDURE (VAR this: FormInputProcessorDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_input: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N85256: Object;
    jexc_N85256: Object;
    jtbrk_N85256: BOOLEAN;
    jtcont_N85256: BOOLEAN;
  PROCEDURE jtry_N85256();
  BEGIN
            PreLogUtil__s_put_3__hTOU(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_KEY_CODE_LABEL__cInputFactory(this.f_inputFactory)), l_keyCode), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jgetf_DEVICE_ID_LABEL__cInputFactory(this.f_inputFactory)), l_deviceId)), this.jself, jgetf_KEY_PRESSED__cGameInputStrings(this.f_gameInputStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_input := jm_getInstanceById_1__hI__cInputFactory(this.f_inputFactory, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.f_allBinaryGameCanvas, l_input);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEventForGameKeyEvent_1__hO__cDownKeyEventHandler(this.f_downKeyEventHandler, l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85256;
BEGIN
        jtbrk_N85256 := FALSE; jtcont_N85256 := FALSE; jres_N85256 := NIL;
        jtry_N85256(); jres_N85256 := jr_takeExc();
        IF jres_N85256 # NIL THEN
            jexc_N85256 := jr_excObj(jres_N85256);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85256) THEN
                l_e := jexc_N85256;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85256);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: FormInputProcessorDesc) m_keyReleasedByDevice_3__pOII_rV*(l_canvas: Object; l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_input: Object;
    l_gameKey: Object;
    l_gameKeyEventSourceInterface: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N85823: Object;
    jexc_N85823: Object;
    jtbrk_N85823: BOOLEAN;
    jtcont_N85823: BOOLEAN;
  PROCEDURE jtry_N85823();
  BEGIN
            l_input := jm_getInstanceById_1__hI__cInputFactory(this.f_inputFactory, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isEnter_1__hO__cPlatformKeyFactory(this.f_platformKeyFactory, l_input) THEN
                PreLogUtil__s_put_3__hTOU(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_KEY_CODE_LABEL__cInputFactory(this.f_inputFactory)), l_keyCode), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jgetf_DEVICE_ID_LABEL__cInputFactory(this.f_inputFactory)), l_deviceId)), this.jself, jgetf_KEY_RELEASED__cGameInputStrings(this.f_gameInputStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_gameKey := jgetf_KEY_NUM0__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEventSourceInterface := jcast_GameKeyEventSourceInterface(l_canvas);
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, l_gameKeyEventSourceInterface, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_deviceId), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85823;
BEGIN
        jtbrk_N85823 := FALSE; jtcont_N85823 := FALSE; jres_N85823 := NIL;
        jtry_N85823(); jres_N85823 := jr_takeExc();
        IF jres_N85823 # NIL THEN
            jexc_N85823 := jr_excObj(jres_N85823);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85823) THEN
                l_e := jexc_N85823;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85823);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyReleasedByDevice_3__pOII_rV;

