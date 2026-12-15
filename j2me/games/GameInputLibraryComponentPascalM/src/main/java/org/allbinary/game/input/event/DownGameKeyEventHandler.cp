(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.event*)

(*jclass DownGameKeyEventHandler extends DownGameKeyEventHandlerBase*)
TYPE
  DownGameKeyEventHandler* = POINTER TO DownGameKeyEventHandlerDesc;
  DownGameKeyEventHandlerDesc* = EXTENSIBLE RECORD (DownGameKeyEventHandlerBaseDesc)
    f_playerInputIdFactory*: Object;
  END;
VAR
  DownGameKeyEventHandler__sinit: BOOLEAN;
  DownGameKeyEventHandler__sv_instance*: Object;
  DownGameKeyEventHandler__sv_instanceArray*: JObjArray;
PROCEDURE DownGameKeyEventHandler__sget_instance*(): Object; BEGIN DownGameKeyEventHandler__clinit(); RETURN DownGameKeyEventHandler__sv_instance END DownGameKeyEventHandler__sget_instance;
PROCEDURE DownGameKeyEventHandler__sset_instance*(v: Object): Object; BEGIN DownGameKeyEventHandler__clinit(); DownGameKeyEventHandler__sv_instance := v; RETURN v END DownGameKeyEventHandler__sset_instance;
PROCEDURE DownGameKeyEventHandler__sget_instanceArray*(): JObjArray; BEGIN DownGameKeyEventHandler__clinit(); RETURN DownGameKeyEventHandler__sv_instanceArray END DownGameKeyEventHandler__sget_instanceArray;
PROCEDURE DownGameKeyEventHandler__sset_instanceArray*(v: JObjArray): JObjArray; BEGIN DownGameKeyEventHandler__clinit(); DownGameKeyEventHandler__sv_instanceArray := v; RETURN v END DownGameKeyEventHandler__sset_instanceArray;
PROCEDURE DownGameKeyEventHandler__clinit*();
BEGIN
    IF DownGameKeyEventHandler__sinit THEN RETURN END;
    DownGameKeyEventHandler__sinit := TRUE;
    DownGameKeyEventHandlerBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandler__sv_instance := DownGameKeyEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandler__sv_instanceArray := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(6), 0, DownGameKeyEventHandlerBase__new_0__h()), 1, DownGameKeyEventHandlerBase__new_0__h()), 2, DownGameKeyEventHandlerBase__new_0__h()), 3, DownGameKeyEventHandlerBase__new_0__h()), 4, DownGameKeyEventHandlerBase__new_0__h()), 5, DownGameKeyEventHandlerBase__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandler__clinit;
PROCEDURE DownGameKeyEventHandler__initFields*(this: DownGameKeyEventHandler);
BEGIN
    this.f_playerInputIdFactory := LocalPlayerInputIdFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandler__initFields;
PROCEDURE DownGameKeyEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    DownGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DownGameKeyEventHandler__sget_instance();
    RETURN NIL;
END DownGameKeyEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: DownGameKeyEventHandlerDesc) m_getInstanceForDevice_1__pI_rO*(l_deviceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_playerInputId: INTEGER;
BEGIN
        l_playerInputId := jm_getPlayerForDevice_1__hI__cLocalPlayerInputIdFactory(this.f_playerInputIdFactory, l_deviceId);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_elemObjArray(DownGameKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForDevice_1__pI_rO;
PROCEDURE (VAR this: DownGameKeyEventHandlerDesc) m_getInstanceForPlayer_1__pI_rO*(l_playerInputId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jr_elemObjArray(DownGameKeyEventHandler__sget_instanceArray(), l_playerInputId);
    RETURN NIL;
END m_getInstanceForPlayer_1__pI_rO;
PROCEDURE DownGameKeyEventHandler__init_0__p*(this: DownGameKeyEventHandler);
BEGIN
    DownGameKeyEventHandlerBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownGameKeyEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownGameKeyEventHandler__init_0__p;
PROCEDURE DownGameKeyEventHandler__new_0__p*(): Object;
  VAR this: DownGameKeyEventHandler;
BEGIN
    DownGameKeyEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownGameKeyEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownGameKeyEventHandler__new_0__p;
PROCEDURE (VAR this: DownGameKeyEventHandlerDesc) m_removeAllListeners_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownGameKeyEventHandler__super_removeAllListeners_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAllListeners_0__h__cDownGameKeyEventHandlerBase(jr_elemObjArray(DownGameKeyEventHandler__sget_instanceArray(), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllListeners_0__p_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerDesc) m_removeListenerSingleThreaded_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownGameKeyEventHandler__super_removeListenerSingleThreaded_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListenerSingleThreaded_1__hO__cDownGameKeyEventHandlerBase(jr_elemObjArray(DownGameKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListenerSingleThreaded_1__pO_rV;
PROCEDURE (VAR this: DownGameKeyEventHandlerDesc) m_removeListener_1__pO_rV*(l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        DownGameKeyEventHandler__super_removeListener_1__hO(this.jself, l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(DownGameKeyEventHandler__sget_instanceArray()) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cDownGameKeyEventHandlerBase(jr_elemObjArray(DownGameKeyEventHandler__sget_instanceArray(), l_index), l_eventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;

