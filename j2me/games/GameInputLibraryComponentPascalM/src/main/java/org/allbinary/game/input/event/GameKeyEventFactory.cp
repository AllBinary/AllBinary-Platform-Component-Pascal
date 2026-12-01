(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass GameKeyEventFactory extends Object*)
TYPE
  GameKeyEventFactory* = POINTER TO GameKeyEventFactoryDesc;
  GameKeyEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_TOUCH_BUTTON_SOURCE_ID*: INTEGER;
    f_MOTION_GESTURE_SOURCE_ID*: INTEGER;
    f_MAX_SOURCES*: INTEGER;
    f_ARRAY*: JObjArray;
  END;
VAR
  GameKeyEventFactory__sinit: BOOLEAN;
  GameKeyEventFactory__sv_instance*: Object;
PROCEDURE GameKeyEventFactory__sget_instance*(): Object; BEGIN GameKeyEventFactory__clinit(); RETURN GameKeyEventFactory__sv_instance END GameKeyEventFactory__sget_instance;
PROCEDURE GameKeyEventFactory__sset_instance*(v: Object): Object; BEGIN GameKeyEventFactory__clinit(); GameKeyEventFactory__sv_instance := v; RETURN v END GameKeyEventFactory__sset_instance;
PROCEDURE GameKeyEventFactory__clinit*();
BEGIN
    IF GameKeyEventFactory__sinit THEN RETURN END;
    GameKeyEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEventFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventFactory__clinit;
PROCEDURE GameKeyEventFactory__initFields*(this: GameKeyEventFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOUCH_BUTTON_SOURCE_ID := 2;
    this.f_MOTION_GESTURE_SOURCE_ID := 3;
    this.f_MAX_SOURCES := 4;
    this.f_ARRAY := jr_newObjArray2(this.f_MAX_SOURCES, jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventFactory__initFields;
PROCEDURE GameKeyEventFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameKeyEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GameKeyEventFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GameKeyEventFactory__sget_instance(), GameKeyEventFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyEventFactory(GameKeyEventFactory__sget_instance());
    RETURN NIL;
END GameKeyEventFactory__s_getInstance_0__p;
PROCEDURE GameKeyEventFactory__init_0__p*(this: GameKeyEventFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyEventFactory__init_0__p;
PROCEDURE GameKeyEventFactory__new_0__p*(): Object;
  VAR this: GameKeyEventFactory;
BEGIN
    GameKeyEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyEventFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyEventFactory__new_0__p;
PROCEDURE (VAR this: GameKeyEventFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_nullUtil: Object;
    l_size: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_nullUtil := NullUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_index := this.f_MAX_SOURCES;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_size;
        WHILE (jr_predecI(l_index2) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                this.f_ARRAY.a[l_index](JObjArray).a[l_index2] := GameKeyEvent__s_createEvent_3__hOII(jgetf_NULL_OBJECT__cNullUtil(l_nullUtil), l_index, l_index2);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: GameKeyEventFactoryDesc) m_getInstanceForKey_2__pOI_rO*(l_anyType: Object; l_key: INTEGER): Object, EXTENSIBLE;
  VAR
    l_gameKeyEvent: Object;
BEGIN
        l_gameKeyEvent := this.f_ARRAY.a[jm_getSourceId_0__h__cGameKeyEventSourceInterface(l_anyType)](JObjArray).a[l_key];
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_gameKeyEvent;
    RETURN NIL;
END m_getInstanceForKey_2__pOI_rO;
PROCEDURE (VAR this: GameKeyEventFactoryDesc) m_getInstanceForInput_2__pOO_rO*(l_anyType: Object; l_input: Object): Object, EXTENSIBLE;
  VAR
    l_gameKeyEvent: Object;
BEGIN
        l_gameKeyEvent := this.f_ARRAY.a[jm_getSourceId_0__h__cGameKeyEventSourceInterface(l_anyType)](JObjArray).a[jm_getId_0__h__cInput(l_input)];
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_gameKeyEvent;
    RETURN NIL;
END m_getInstanceForInput_2__pOO_rO;

