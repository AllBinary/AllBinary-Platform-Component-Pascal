(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass UpKeyEventHandler extends UpKeyEventHandlerBase*)
TYPE
  UpKeyEventHandler* = POINTER TO UpKeyEventHandlerDesc;
  UpKeyEventHandlerDesc* = EXTENSIBLE RECORD (UpKeyEventHandlerBaseDesc)
    f_playerInputIdFactory*: Object;
  END;
VAR
  UpKeyEventHandler__sinit: BOOLEAN;
  UpKeyEventHandler__sv_instance*: Object;
  UpKeyEventHandler__sv_instanceArray*: JObjArray;
PROCEDURE UpKeyEventHandler__sget_instance*(): Object; BEGIN UpKeyEventHandler__clinit(); RETURN UpKeyEventHandler__sv_instance END UpKeyEventHandler__sget_instance;
PROCEDURE UpKeyEventHandler__sset_instance*(v: Object): Object; BEGIN UpKeyEventHandler__clinit(); UpKeyEventHandler__sv_instance := v; RETURN v END UpKeyEventHandler__sset_instance;
PROCEDURE UpKeyEventHandler__sget_instanceArray*(): JObjArray; BEGIN UpKeyEventHandler__clinit(); RETURN UpKeyEventHandler__sv_instanceArray END UpKeyEventHandler__sget_instanceArray;
PROCEDURE UpKeyEventHandler__sset_instanceArray*(v: JObjArray): JObjArray; BEGIN UpKeyEventHandler__clinit(); UpKeyEventHandler__sv_instanceArray := v; RETURN v END UpKeyEventHandler__sset_instanceArray;
PROCEDURE UpKeyEventHandler__clinit*();
BEGIN
    IF UpKeyEventHandler__sinit THEN RETURN END;
    UpKeyEventHandler__sinit := TRUE;
    UpKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandler__sv_instance := UpKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandler__sv_instanceArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(6), 0, UpKeyEventHandlerBase__new_0__h()), 1, UpKeyEventHandlerBase__new_0__h()), 2, UpKeyEventHandlerBase__new_0__h()), 3, UpKeyEventHandlerBase__new_0__h()), 4, UpKeyEventHandlerBase__new_0__h()), 5, UpKeyEventHandlerBase__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandler__clinit;
PROCEDURE UpKeyEventHandler__initFields*(this: UpKeyEventHandler);
BEGIN
    this.f_playerInputIdFactory := LocalPlayerInputIdFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandler__initFields;
PROCEDURE UpKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    UpKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UpKeyEventHandler__sget_instance();
    RETURN NIL;
END UpKeyEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: UpKeyEventHandlerDesc) m_getInstanceForDevice_1__pI_rO*(l_deviceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_playerInputId: INTEGER;
BEGIN
        l_playerInputId := jm_getPlayerForDevice_1__hI__cLocalPlayerInputIdFactory(this.f_playerInputIdFactory, l_deviceId);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(UpKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForDevice_1__pI_rO;
PROCEDURE (VAR this: UpKeyEventHandlerDesc) m_getInstanceForPlayer_1__pI_rO*(l_playerInputId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jr_elemObjArray(UpKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForPlayer_1__pI_rO;
PROCEDURE UpKeyEventHandler__init_0__p*(this: UpKeyEventHandler);
BEGIN
    UpKeyEventHandlerBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpKeyEventHandler__init_0__p;
PROCEDURE UpKeyEventHandler__new_0__p*(): Object;
  VAR this: UpKeyEventHandler;
BEGIN
    UpKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpKeyEventHandler__new_0__p;
PROCEDURE (VAR this: UpKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpKeyEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAllListeners_0__h__cUpKeyEventHandlerBase(jr_elemObjArray(UpKeyEventHandler__sget_instanceArray(), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: UpKeyEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpKeyEventHandler__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListenerSingleThreaded_1__hO__cUpKeyEventHandlerBase(jr_elemObjArray(UpKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: UpKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        UpKeyEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(UpKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cUpKeyEventHandlerBase(jr_elemObjArray(UpKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;

