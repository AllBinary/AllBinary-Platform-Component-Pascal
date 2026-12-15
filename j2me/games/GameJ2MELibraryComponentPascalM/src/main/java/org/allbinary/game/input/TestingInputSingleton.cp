(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass TestingInputSingleton extends AllBinaryGameLayer implements GameInputInterface*)
TYPE
  TestingInputSingleton* = POINTER TO TestingInputSingletonDesc;
  TestingInputSingletonDesc* = EXTENSIBLE RECORD (AllBinaryGameLayerDesc)
    f_inputProcessorArray*: JObjArray;
    f_testInputPaintable*: Object;
  END;
VAR
  TestingInputSingleton__sinit: BOOLEAN;
  TestingInputSingleton__sv_instance*: Object;
PROCEDURE TestingInputSingleton__sget_instance*(): Object; BEGIN TestingInputSingleton__clinit(); RETURN TestingInputSingleton__sv_instance END TestingInputSingleton__sget_instance;
PROCEDURE TestingInputSingleton__sset_instance*(v: Object): Object; BEGIN TestingInputSingleton__clinit(); TestingInputSingleton__sv_instance := v; RETURN v END TestingInputSingleton__sset_instance;
PROCEDURE TestingInputSingleton__clinit*();
BEGIN
    IF TestingInputSingleton__sinit THEN RETURN END;
    TestingInputSingleton__sinit := TRUE;
    AllBinaryGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TestingInputSingleton__sv_instance := TestingInputSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TestingInputSingleton__clinit;
PROCEDURE TestingInputSingleton__initFields*(this: TestingInputSingleton);
BEGIN
    this.f_inputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_testInputPaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TestingInputSingleton__initFields;
PROCEDURE TestingInputSingleton__s_getInstance_0__p*(): Object;
BEGIN
    TestingInputSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TestingInputSingleton__sget_instance();
    RETURN NIL;
END TestingInputSingleton__s_getInstance_0__p;
PROCEDURE TestingInputSingleton__init_0__p*(this: TestingInputSingleton);
BEGIN
        AllBinaryGameLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), RectangleFactory__sget_SINGLETON(), ViewPosition__s_getInstanceD_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TestingInputSingleton__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END TestingInputSingleton__init_0__p;
PROCEDURE TestingInputSingleton__new_0__p*(): Object;
  VAR this: TestingInputSingleton;
BEGIN
    TestingInputSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestingInputSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton__new_0__p;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_initInputProcessorsForTestInput_1__pO_rV*(l_aTestInputInterface: Object), EXTENSIBLE;
  VAR
    l_testInputInterface: Object;
BEGIN
        l_testInputInterface := l_aTestInputInterface;
        this.f_testInputPaintable := l_testInputInterface;
        this.f_inputProcessorArray.a[Canvas__sget_UP()] := TestingInputSingleton_1__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_DOWN()] := TestingInputSingleton_2__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_LEFT()] := TestingInputSingleton_3__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_RIGHT()] := TestingInputSingleton_4__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM7()] := TestingInputSingleton_5__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM9()] := TestingInputSingleton_6__anew(this.jself, l_testInputInterface);
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessorsForTestInput_1__pO_rV;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_processInputList_2__pOO_rV*(l_allbinaryLayerManager: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_key := 0;
        
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyEvent := (jcast_GameKeyEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index)));
            IF jr_exc # NIL THEN RETURN END;
            l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_processEvent_2__hOO__cGameInputProcessor(this.f_inputProcessorArray.a[l_key], l_allbinaryLayerManager, GameKeyEvent__sget_NONE());
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processInputList_2__pOO_rV;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_processInput_1__pO_rV*(l_allbinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        TestingInputSingleton__u_processInputList_2__hOO(this.jself, l_allbinaryLayerManager, TestingInputSingleton__u_getGameKeyEventList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(TestingInputSingleton__u_getGameKeyEventList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintableInterface(this.f_testInputPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: TestingInputSingletonDesc) m_implmentsGameInputInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_implmentsGameInputInterface_0__p_rZ;

(*jclass TestingInputSingleton_1 extends GameInputProcessor*)
(*jouter TestingInputSingleton_1 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_1* = POINTER TO TestingInputSingleton_1Desc;
  TestingInputSingleton_1Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_1*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_1__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_1__clinit*(); BEGIN END TestingInputSingleton_1__clinit;
PROCEDURE TestingInputSingleton_1__initFields*(this: TestingInputSingleton_1);
BEGIN
END TestingInputSingleton_1__initFields;
PROCEDURE TestingInputSingleton_1__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_1 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_1__anew;
PROCEDURE (VAR this: TestingInputSingleton_1Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_up_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

(*jclass TestingInputSingleton_2 extends GameInputProcessor*)
(*jouter TestingInputSingleton_2 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_2* = POINTER TO TestingInputSingleton_2Desc;
  TestingInputSingleton_2Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_2*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_2__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_2__clinit*(); BEGIN END TestingInputSingleton_2__clinit;
PROCEDURE TestingInputSingleton_2__initFields*(this: TestingInputSingleton_2);
BEGIN
END TestingInputSingleton_2__initFields;
PROCEDURE TestingInputSingleton_2__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_2 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_2__anew;
PROCEDURE (VAR this: TestingInputSingleton_2Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_down_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

(*jclass TestingInputSingleton_3 extends GameInputProcessor*)
(*jouter TestingInputSingleton_3 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_3* = POINTER TO TestingInputSingleton_3Desc;
  TestingInputSingleton_3Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_3*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_3__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_3__clinit*(); BEGIN END TestingInputSingleton_3__clinit;
PROCEDURE TestingInputSingleton_3__initFields*(this: TestingInputSingleton_3);
BEGIN
END TestingInputSingleton_3__initFields;
PROCEDURE TestingInputSingleton_3__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_3 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_3__anew;
PROCEDURE (VAR this: TestingInputSingleton_3Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_left_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

(*jclass TestingInputSingleton_4 extends GameInputProcessor*)
(*jouter TestingInputSingleton_4 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_4* = POINTER TO TestingInputSingleton_4Desc;
  TestingInputSingleton_4Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_4*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_4__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_4__clinit*(); BEGIN END TestingInputSingleton_4__clinit;
PROCEDURE TestingInputSingleton_4__initFields*(this: TestingInputSingleton_4);
BEGIN
END TestingInputSingleton_4__initFields;
PROCEDURE TestingInputSingleton_4__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_4 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_4__anew;
PROCEDURE (VAR this: TestingInputSingleton_4Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_right_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

(*jclass TestingInputSingleton_5 extends GameInputProcessor*)
(*jouter TestingInputSingleton_5 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_5* = POINTER TO TestingInputSingleton_5Desc;
  TestingInputSingleton_5Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_5*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_5__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_5__clinit*(); BEGIN END TestingInputSingleton_5__clinit;
PROCEDURE TestingInputSingleton_5__initFields*(this: TestingInputSingleton_5);
BEGIN
END TestingInputSingleton_5__initFields;
PROCEDURE TestingInputSingleton_5__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_5 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_5__anew;
PROCEDURE (VAR this: TestingInputSingleton_5Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_strafeLeft_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

(*jclass TestingInputSingleton_6 extends GameInputProcessor*)
(*jouter TestingInputSingleton_6 TestingInputSingleton inner*)
TYPE
  TestingInputSingleton_6* = POINTER TO TestingInputSingleton_6Desc;
  TestingInputSingleton_6Desc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_jouter_TestingInputSingleton_6*: Object;
    f_c_testInputInterface*: Object;
  END;
VAR
  TestingInputSingleton_6__sinit: BOOLEAN;
PROCEDURE TestingInputSingleton_6__clinit*(); BEGIN END TestingInputSingleton_6__clinit;
PROCEDURE TestingInputSingleton_6__initFields*(this: TestingInputSingleton_6);
BEGIN
END TestingInputSingleton_6__initFields;
PROCEDURE TestingInputSingleton_6__anew*(l_jouter: Object; c_testInputInterface: Object): Object;
  VAR this: TestingInputSingleton_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TestingInputSingleton_6 := l_jouter;
    this.f_c_testInputInterface := c_testInputInterface;
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TestingInputSingleton_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestingInputSingleton_6__anew;
PROCEDURE (VAR this: TestingInputSingleton_6Desc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
                jm_strafeRight_0__h__cTestInputInterface(this.f_c_testInputInterface);
                IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

