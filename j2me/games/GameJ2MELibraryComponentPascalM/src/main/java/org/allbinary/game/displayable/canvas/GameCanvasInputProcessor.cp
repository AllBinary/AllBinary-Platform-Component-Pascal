(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameCanvasInputProcessor extends InputProcessor*)
TYPE
  GameCanvasInputProcessor* = POINTER TO GameCanvasInputProcessorDesc;
  GameCanvasInputProcessorDesc* = EXTENSIBLE RECORD (InputProcessorDesc)
    f_logUtil*: Object;
    f_allBinaryGameCanvas*: Object;
    f_downGameKeyEventHandler*: Object;
    f_upGameKeyEventHandler*: Object;
    f_downKeyEventHandler*: Object;
    f_smallIntegerSingletonFactory*: Object;
    f_inputToGameKeyMapping*: Object;
    f_NONE*: Object;
    f_gameKeyEventFactory*: Object;
  END;
VAR
  GameCanvasInputProcessor__sinit: BOOLEAN;
PROCEDURE GameCanvasInputProcessor__clinit*();
BEGIN
    IF GameCanvasInputProcessor__sinit THEN RETURN END;
    GameCanvasInputProcessor__sinit := TRUE;
    InputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasInputProcessor__clinit;
PROCEDURE GameCanvasInputProcessor__initFields*(this: GameCanvasInputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downGameKeyEventHandler := DownGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_upGameKeyEventHandler := UpGameKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_downKeyEventHandler := DownKeyEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputToGameKeyMapping := jm_getInputMapping_0__h__cPersistentInputMapping(jm_getPersistentInputMappingInstance_0__h__cPlatformInputMappingFactory(PlatformInputMappingFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := jgetf_NONE__cGameKeyFactory(GameKeyFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventFactory := GameKeyEventFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameCanvasInputProcessor__initFields;
PROCEDURE GameCanvasInputProcessor__init_1__pO*(this: GameCanvasInputProcessor; l_allBinaryGameCanvas: Object);
BEGIN
    InputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameCanvasInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allBinaryGameCanvas := l_allBinaryGameCanvas;
        jm_init_1__hO__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.f_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END GameCanvasInputProcessor__init_1__pO;
PROCEDURE GameCanvasInputProcessor__new_1__pO*(l_allBinaryGameCanvas: Object): Object;
  VAR this: GameCanvasInputProcessor;
BEGIN
    GameCanvasInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameCanvasInputProcessor__init_1__pO(this, l_allBinaryGameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameCanvasInputProcessor__new_1__pO;
PROCEDURE (VAR this: GameCanvasInputProcessorDesc) m_keyPressedByDevice_2__pII_rV*(l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEvent: Object;
    l_keyCodeAsInteger: Object;
    l_e: Object;
    jres_N85333: Object;
    jexc_N85333: Object;
    jtbrk_N85333: BOOLEAN;
    jtcont_N85333: BOOLEAN;
  PROCEDURE jtry_N85333();
  BEGIN
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, this.f_allBinaryGameCanvas, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey # this.f_NONE) THEN
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, this.f_allBinaryGameCanvas, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cDownGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cDownGameKeyEventHandler(this.f_downGameKeyEventHandler, l_deviceId), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NO_KEY__cGameInputStrings(this.f_gameInputStrings)), l_keyCode)), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_keyCodeAsInteger := jm_getAtNoThrow_1__hI__cSmallIntegerSingletonFactory(this.f_smallIntegerSingletonFactory, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEventI_1__hO__cDownKeyEventHandler(this.f_downKeyEventHandler, l_keyCodeAsInteger);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEventI_1__hO__cDownKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cDownKeyEventHandler(this.f_downKeyEventHandler, l_deviceId), l_keyCodeAsInteger);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85333;
BEGIN
        jtbrk_N85333 := FALSE; jtcont_N85333 := FALSE; jres_N85333 := NIL;
        jtry_N85333(); jres_N85333 := jr_takeExc();
        IF jres_N85333 # NIL THEN
            jexc_N85333 := jr_excObj(jres_N85333);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85333) THEN
                l_e := jexc_N85333;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_ADD_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85333);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_keyPressedByDevice_2__pII_rV;
PROCEDURE (VAR this: GameCanvasInputProcessorDesc) m_keyReleasedByDevice_3__pOII_rV*(l_canvas: Object; l_keyCode: INTEGER; l_deviceId: INTEGER), EXTENSIBLE;
BEGIN
        GameCanvasInputProcessor__u_removeGameKeyEvent_4__hOIIZ(this.jself, l_canvas, l_keyCode, l_deviceId, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleasedByDevice_3__pOII_rV;
PROCEDURE (VAR this: GameCanvasInputProcessorDesc) m_removeGameKeyEvent_4__pOIIZ_rV*(l_canvas: Object; l_keyCode: INTEGER; l_deviceId: INTEGER; l_repeated: BOOLEAN), EXTENSIBLE;
  VAR
    l_gameKey: Object;
    l_gameKeyEventSourceInterface: Object;
    l_gameKeyEvent: Object;
    l_e: Object;
    jres_N86222: Object;
    jexc_N86222: Object;
    jtbrk_N86222: BOOLEAN;
    jtcont_N86222: BOOLEAN;
  PROCEDURE jtry_N86222();
  BEGIN
            l_gameKey := jm_getInstanceForCanvas_2__hOI__cInputToGameKeyMapping(this.f_inputToGameKeyMapping, l_canvas, l_keyCode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameKey # this.f_NONE) THEN
                l_gameKeyEventSourceInterface := jcast_GameKeyEventSourceInterface(l_canvas);
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jm_getInstanceForInput_2__hOO__cGameKeyEventFactory(this.f_gameKeyEventFactory, l_gameKeyEventSourceInterface, l_gameKey);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_fireEvent_1__hO__cUpGameKeyEventHandlerBase(jm_getInstanceForDevice_1__hI__cUpGameKeyEventHandler(this.f_upGameKeyEventHandler, l_deviceId), l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NO_KEY__cGameInputStrings(this.f_gameInputStrings)), l_keyCode)), this.jself, jgetf_REMOVE_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86222;
BEGIN
        jtbrk_N86222 := FALSE; jtcont_N86222 := FALSE; jres_N86222 := NIL;
        jtry_N86222(); jres_N86222 := jr_takeExc();
        IF jres_N86222 # NIL THEN
            jexc_N86222 := jr_excObj(jres_N86222);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86222) THEN
                l_e := jexc_N86222;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Key Event Error"), this.jself, jgetf_REMOVE_KEY_EVENT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86222);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_removeGameKeyEvent_4__pOIIZ_rV;

