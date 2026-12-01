(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoCanvasBasicStartInputProcessor extends BasicMenuInputProcessor*)
TYPE
  DemoCanvasBasicStartInputProcessor* = POINTER TO DemoCanvasBasicStartInputProcessorDesc;
  DemoCanvasBasicStartInputProcessorDesc* = EXTENSIBLE RECORD (BasicMenuInputProcessorDesc)
  END;
VAR
  DemoCanvasBasicStartInputProcessor__sinit: BOOLEAN;
PROCEDURE DemoCanvasBasicStartInputProcessor__clinit*();
BEGIN
    IF DemoCanvasBasicStartInputProcessor__sinit THEN RETURN END;
    DemoCanvasBasicStartInputProcessor__sinit := TRUE;
    BasicMenuInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoCanvasBasicStartInputProcessor__clinit;
PROCEDURE DemoCanvasBasicStartInputProcessor__initFields*(this: DemoCanvasBasicStartInputProcessor);
BEGIN
END DemoCanvasBasicStartInputProcessor__initFields;
PROCEDURE DemoCanvasBasicStartInputProcessor__init_2__pOO*(this: DemoCanvasBasicStartInputProcessor; l_gameKeyEventList: Object; l_gameCanvas: Object);
BEGIN
        BasicMenuInputProcessor__init_3__hOIO(this, l_gameKeyEventList, (-1), l_gameCanvas);
        IF jr_exc # NIL THEN RETURN END;
        DemoCanvasBasicStartInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DemoCanvasBasicStartInputProcessor__init_2__pOO;
PROCEDURE DemoCanvasBasicStartInputProcessor__new_2__pOO*(l_gameKeyEventList: Object; l_gameCanvas: Object): Object;
  VAR this: DemoCanvasBasicStartInputProcessor;
BEGIN
    DemoCanvasBasicStartInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoCanvasBasicStartInputProcessor__init_2__pOO(this, l_gameKeyEventList, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoCanvasBasicStartInputProcessor__new_2__pOO;
PROCEDURE (VAR this: DemoCanvasBasicStartInputProcessorDesc) m_processInputList_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
BEGIN
        l_list := DemoCanvasBasicStartInputProcessor__u_getGameKeyEventList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN 0 END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_gameKeyEvent := jcast_GameKeyEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Start GameKey: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_gameKeyEvent))), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(GameInputStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_commandAction_2__hOO__cCommandListener(jm_getCustomCommandListener_0__h__cMyCanvas(DemoCanvasBasicStartInputProcessor__u_getCanvas_0__h(this.jself)), jgetf_START_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()), NullCanvas__sget_NULL_CANVAS());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_size;
    RETURN 0;
END m_processInputList_0__p_rI;

