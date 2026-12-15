(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass DownKeyEventHandler extends DownKeyEventHandlerBase*)
TYPE
  DownKeyEventHandler* = POINTER TO DownKeyEventHandlerDesc;
  DownKeyEventHandlerDesc* = EXTENSIBLE RECORD (DownKeyEventHandlerBaseDesc)
    f_playerInputIdFactory*: Object;
  END;
VAR
  DownKeyEventHandler__sinit: BOOLEAN;
  DownKeyEventHandler__sv_instance*: Object;
  DownKeyEventHandler__sv_instanceArray*: JObjArray;
PROCEDURE DownKeyEventHandler__sget_instance*(): Object; BEGIN DownKeyEventHandler__clinit(); RETURN DownKeyEventHandler__sv_instance END DownKeyEventHandler__sget_instance;
PROCEDURE DownKeyEventHandler__sset_instance*(v: Object): Object; BEGIN DownKeyEventHandler__clinit(); DownKeyEventHandler__sv_instance := v; RETURN v END DownKeyEventHandler__sset_instance;
PROCEDURE DownKeyEventHandler__sget_instanceArray*(): JObjArray; BEGIN DownKeyEventHandler__clinit(); RETURN DownKeyEventHandler__sv_instanceArray END DownKeyEventHandler__sget_instanceArray;
PROCEDURE DownKeyEventHandler__sset_instanceArray*(v: JObjArray): JObjArray; BEGIN DownKeyEventHandler__clinit(); DownKeyEventHandler__sv_instanceArray := v; RETURN v END DownKeyEventHandler__sset_instanceArray;
PROCEDURE DownKeyEventHandler__clinit*();
BEGIN
    IF DownKeyEventHandler__sinit THEN RETURN END;
    DownKeyEventHandler__sinit := TRUE;
    DownKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandler__sv_instance := DownKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandler__sv_instanceArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(6), 0, DownKeyEventHandlerBase__new_0__h()), 1, DownKeyEventHandlerBase__new_0__h()), 2, DownKeyEventHandlerBase__new_0__h()), 3, DownKeyEventHandlerBase__new_0__h()), 4, DownKeyEventHandlerBase__new_0__h()), 5, DownKeyEventHandlerBase__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandler__clinit;
PROCEDURE DownKeyEventHandler__initFields*(this: DownKeyEventHandler);
BEGIN
    this.f_playerInputIdFactory := LocalPlayerInputIdFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandler__initFields;
PROCEDURE DownKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    DownKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DownKeyEventHandler__sget_instance();
    RETURN NIL;
END DownKeyEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: DownKeyEventHandlerDesc) m_getInstanceForDevice_1__pI_rO*(l_deviceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_playerInputId: INTEGER;
BEGIN
        l_playerInputId := jm_getPlayerForDevice_1__hI__cLocalPlayerInputIdFactory(this.f_playerInputIdFactory, l_deviceId);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(DownKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForDevice_1__pI_rO;
PROCEDURE (VAR this: DownKeyEventHandlerDesc) m_getInstanceForPlayer_1__pI_rO*(l_playerInputId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jr_elemObjArray(DownKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForPlayer_1__pI_rO;
PROCEDURE DownKeyEventHandler__init_0__p*(this: DownKeyEventHandler);
BEGIN
    DownKeyEventHandlerBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownKeyEventHandler__init_0__p;
PROCEDURE DownKeyEventHandler__new_0__p*(): Object;
  VAR this: DownKeyEventHandler;
BEGIN
    DownKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownKeyEventHandler__new_0__p;
PROCEDURE (VAR this: DownKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownKeyEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAllListeners_0__h__cDownKeyEventHandlerBase(jr_elemObjArray(DownKeyEventHandler__sget_instanceArray(), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: DownKeyEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownKeyEventHandler__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListenerSingleThreaded_1__hO__cDownKeyEventHandlerBase(jr_elemObjArray(DownKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: DownKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownKeyEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cDownKeyEventHandlerBase(jr_elemObjArray(DownKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;

