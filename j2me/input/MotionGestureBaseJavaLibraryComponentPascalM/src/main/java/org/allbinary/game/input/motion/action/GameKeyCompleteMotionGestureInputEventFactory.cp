(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.motion.action*)

(*jclass GameKeyCompleteMotionGestureInputEventFactory extends Object*)
TYPE
  GameKeyCompleteMotionGestureInputEventFactory* = POINTER TO GameKeyCompleteMotionGestureInputEventFactoryDesc;
  GameKeyCompleteMotionGestureInputEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_eventList*: Object;
  END;
VAR
  GameKeyCompleteMotionGestureInputEventFactory__sinit: BOOLEAN;
  GameKeyCompleteMotionGestureInputEventFactory__sv_SINGLETON*: Object;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__sget_SINGLETON*(): Object; BEGIN GameKeyCompleteMotionGestureInputEventFactory__clinit(); RETURN GameKeyCompleteMotionGestureInputEventFactory__sv_SINGLETON END GameKeyCompleteMotionGestureInputEventFactory__sget_SINGLETON;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__sset_SINGLETON*(v: Object): Object; BEGIN GameKeyCompleteMotionGestureInputEventFactory__clinit(); GameKeyCompleteMotionGestureInputEventFactory__sv_SINGLETON := v; RETURN v END GameKeyCompleteMotionGestureInputEventFactory__sset_SINGLETON;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__clinit*();
BEGIN
    IF GameKeyCompleteMotionGestureInputEventFactory__sinit THEN RETURN END;
    GameKeyCompleteMotionGestureInputEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyCompleteMotionGestureInputEventFactory__sv_SINGLETON := GameKeyCompleteMotionGestureInputEventFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEventFactory__clinit;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__initFields*(this: GameKeyCompleteMotionGestureInputEventFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_eventList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEventFactory__initFields;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__init_0__p*(this: GameKeyCompleteMotionGestureInputEventFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyCompleteMotionGestureInputEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameKeyCompleteMotionGestureInputEventFactory__init_0__p;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__new_0__p*(): Object;
  VAR this: GameKeyCompleteMotionGestureInputEventFactory;
BEGIN
    GameKeyCompleteMotionGestureInputEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyCompleteMotionGestureInputEventFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyCompleteMotionGestureInputEventFactory__new_0__p;
PROCEDURE GameKeyCompleteMotionGestureInputEventFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameKeyCompleteMotionGestureInputEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameKeyCompleteMotionGestureInputEventFactory__sget_SINGLETON();
    RETURN NIL;
END GameKeyCompleteMotionGestureInputEventFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventFactoryDesc) m_add_1__pO_rV*(l_gameKeyCompleteMotionGestureInputEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_eventList, l_gameKeyCompleteMotionGestureInputEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: GameKeyCompleteMotionGestureInputEventFactoryDesc) m_updateAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameKeyCompleteMotionGestureInputEvent: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_size_0__h__cBasicArrayList(this.f_eventList))), this.jself, jr_str("updateAll"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_eventList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameKeyCompleteMotionGestureInputEvent := jcast_GameKeyCompleteMotionGestureInputEvent(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_eventList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_update_0__h__cGameKeyCompleteMotionGestureInputEvent(l_gameKeyCompleteMotionGestureInputEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateAll_0__p_rV;

