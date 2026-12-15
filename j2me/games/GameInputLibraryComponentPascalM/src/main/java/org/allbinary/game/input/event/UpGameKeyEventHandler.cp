(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass UpGameKeyEventHandler extends UpGameKeyEventHandlerBase*)
TYPE
  UpGameKeyEventHandler* = POINTER TO UpGameKeyEventHandlerDesc;
  UpGameKeyEventHandlerDesc* = EXTENSIBLE RECORD (UpGameKeyEventHandlerBaseDesc)
    f_playerInputIdFactory*: Object;
  END;
VAR
  UpGameKeyEventHandler__sinit: BOOLEAN;
  UpGameKeyEventHandler__sv_instance*: Object;
  UpGameKeyEventHandler__sv_instanceArray*: JObjArray;
PROCEDURE UpGameKeyEventHandler__sget_instance*(): Object; BEGIN UpGameKeyEventHandler__clinit(); RETURN UpGameKeyEventHandler__sv_instance END UpGameKeyEventHandler__sget_instance;
PROCEDURE UpGameKeyEventHandler__sset_instance*(v: Object): Object; BEGIN UpGameKeyEventHandler__clinit(); UpGameKeyEventHandler__sv_instance := v; RETURN v END UpGameKeyEventHandler__sset_instance;
PROCEDURE UpGameKeyEventHandler__sget_instanceArray*(): JObjArray; BEGIN UpGameKeyEventHandler__clinit(); RETURN UpGameKeyEventHandler__sv_instanceArray END UpGameKeyEventHandler__sget_instanceArray;
PROCEDURE UpGameKeyEventHandler__sset_instanceArray*(v: JObjArray): JObjArray; BEGIN UpGameKeyEventHandler__clinit(); UpGameKeyEventHandler__sv_instanceArray := v; RETURN v END UpGameKeyEventHandler__sset_instanceArray;
PROCEDURE UpGameKeyEventHandler__clinit*();
BEGIN
    IF UpGameKeyEventHandler__sinit THEN RETURN END;
    UpGameKeyEventHandler__sinit := TRUE;
    UpGameKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandler__sv_instance := UpGameKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandler__sv_instanceArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(6), 0, UpGameKeyEventHandlerBase__new_0__h()), 1, UpGameKeyEventHandlerBase__new_0__h()), 2, UpGameKeyEventHandlerBase__new_0__h()), 3, UpGameKeyEventHandlerBase__new_0__h()), 4, UpGameKeyEventHandlerBase__new_0__h()), 5, UpGameKeyEventHandlerBase__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandler__clinit;
PROCEDURE UpGameKeyEventHandler__initFields*(this: UpGameKeyEventHandler);
BEGIN
    this.f_playerInputIdFactory := LocalPlayerInputIdFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandler__initFields;
PROCEDURE UpGameKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    UpGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UpGameKeyEventHandler__sget_instance();
    RETURN NIL;
END UpGameKeyEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: UpGameKeyEventHandlerDesc) m_getInstanceForDevice_1__pI_rO*(l_deviceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_playerInputId: INTEGER;
BEGIN
        l_playerInputId := jm_getPlayerForDevice_1__hI__cLocalPlayerInputIdFactory(this.f_playerInputIdFactory, l_deviceId);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(UpGameKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForDevice_1__pI_rO;
PROCEDURE (VAR this: UpGameKeyEventHandlerDesc) m_getInstanceForPlayer_1__pI_rO*(l_playerInputId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jr_elemObjArray(UpGameKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForPlayer_1__pI_rO;
PROCEDURE UpGameKeyEventHandler__init_0__p*(this: UpGameKeyEventHandler);
BEGIN
    UpGameKeyEventHandlerBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpGameKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpGameKeyEventHandler__init_0__p;
PROCEDURE UpGameKeyEventHandler__new_0__p*(): Object;
  VAR this: UpGameKeyEventHandler;
BEGIN
    UpGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpGameKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpGameKeyEventHandler__new_0__p;
PROCEDURE (VAR this: UpGameKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpGameKeyEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAllListeners_0__h__cUpGameKeyEventHandlerBase(jr_elemObjArray(UpGameKeyEventHandler__sget_instanceArray(), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpGameKeyEventHandler__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListenerSingleThreaded_1__hO__cUpGameKeyEventHandlerBase(jr_elemObjArray(UpGameKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: UpGameKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpGameKeyEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cUpGameKeyEventHandlerBase(jr_elemObjArray(UpGameKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;

