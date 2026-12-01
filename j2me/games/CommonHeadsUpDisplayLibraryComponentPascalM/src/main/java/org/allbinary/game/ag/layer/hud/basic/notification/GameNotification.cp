(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.notification*)

(*jclass GameNotification extends Object*)
TYPE
  GameNotification* = POINTER TO GameNotificationDesc;
  GameNotificationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_stringList*: Object;
    f_timeList*: Object;
    f_colorList*: Object;
  END;
VAR
  GameNotification__sinit: BOOLEAN;
  GameNotification__sv_NULL_GAME_NOTIFICATION_EVENT*: Object;
PROCEDURE GameNotification__sget_NULL_GAME_NOTIFICATION_EVENT*(): Object; BEGIN GameNotification__clinit(); RETURN GameNotification__sv_NULL_GAME_NOTIFICATION_EVENT END GameNotification__sget_NULL_GAME_NOTIFICATION_EVENT;
PROCEDURE GameNotification__sset_NULL_GAME_NOTIFICATION_EVENT*(v: Object): Object; BEGIN GameNotification__clinit(); GameNotification__sv_NULL_GAME_NOTIFICATION_EVENT := v; RETURN v END GameNotification__sset_NULL_GAME_NOTIFICATION_EVENT;
PROCEDURE GameNotification__clinit*();
BEGIN
    IF GameNotification__sinit THEN RETURN END;
    GameNotification__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameNotification__sv_NULL_GAME_NOTIFICATION_EVENT := GameNotificationEvent__new_5__hOTOOO(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Integer__new_1__hI(0), jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GameNotification__clinit;
PROCEDURE GameNotification__initFields*(this: GameNotification);
BEGIN
    this.f_stringList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameNotification__initFields;
PROCEDURE GameNotification__init_0__p*(this: GameNotification);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameNotification__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameNotification__init_0__p;
PROCEDURE GameNotification__new_0__p*(): Object;
  VAR this: GameNotification;
BEGIN
    GameNotification__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameNotification__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameNotification__new_0__p;
PROCEDURE (VAR this: GameNotificationDesc) m_add_3__pTOO_rV*(l_string: Object; l_seconds: Object; l_basicColor: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hT__cBasicArrayList(this.f_stringList, l_string)) THEN
            jm_add_1__hT__cBasicArrayList(this.f_stringList, l_string);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_timeList, l_seconds);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_colorList, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_3__pTOO_rV;
PROCEDURE (VAR this: GameNotificationDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_stringList);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_timeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_colorList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: GameNotificationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_stringList);
    RETURN 0;
END m_getSize_0__p_rI;

