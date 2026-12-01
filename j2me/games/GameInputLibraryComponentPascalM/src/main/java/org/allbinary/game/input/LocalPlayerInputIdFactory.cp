(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass LocalPlayerInputIdFactory extends Object*)
TYPE
  LocalPlayerInputIdFactory* = POINTER TO LocalPlayerInputIdFactoryDesc;
  LocalPlayerInputIdFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_MAX_NUMBER_OF_PLAYERS*: INTEGER;
    f_MAX_FAST_DEVICEID*: INTEGER;
    f_deviceIdToplayerId*: JIntArray;
    f_playerIdToDeviceId*: JIntArray;
    f_playersInPlay*: JBoolArray;
    f_totalDevicesMapped*: INTEGER;
  END;
VAR
  LocalPlayerInputIdFactory__sinit: BOOLEAN;
  LocalPlayerInputIdFactory__sv_instance*: Object;
PROCEDURE LocalPlayerInputIdFactory__sget_instance*(): Object; BEGIN LocalPlayerInputIdFactory__clinit(); RETURN LocalPlayerInputIdFactory__sv_instance END LocalPlayerInputIdFactory__sget_instance;
PROCEDURE LocalPlayerInputIdFactory__sset_instance*(v: Object): Object; BEGIN LocalPlayerInputIdFactory__clinit(); LocalPlayerInputIdFactory__sv_instance := v; RETURN v END LocalPlayerInputIdFactory__sset_instance;
PROCEDURE LocalPlayerInputIdFactory__clinit*();
BEGIN
    IF LocalPlayerInputIdFactory__sinit THEN RETURN END;
    LocalPlayerInputIdFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LocalPlayerInputIdFactory__sv_instance := LocalPlayerInputIdFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LocalPlayerInputIdFactory__clinit;
PROCEDURE LocalPlayerInputIdFactory__initFields*(this: LocalPlayerInputIdFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX_NUMBER_OF_PLAYERS := 6;
    this.f_MAX_FAST_DEVICEID := 65;
    this.f_deviceIdToplayerId := jr_newIntArray(this.f_MAX_FAST_DEVICEID);
    IF jr_exc # NIL THEN RETURN END;
    this.f_playerIdToDeviceId := jr_newIntArray(this.f_MAX_NUMBER_OF_PLAYERS);
    IF jr_exc # NIL THEN RETURN END;
    this.f_playersInPlay := jr_newBoolArray(this.f_MAX_NUMBER_OF_PLAYERS);
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalDevicesMapped := 0;
END LocalPlayerInputIdFactory__initFields;
PROCEDURE LocalPlayerInputIdFactory__init_0__p*(this: LocalPlayerInputIdFactory);
  VAR
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LocalPlayerInputIdFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_deviceIdToplayerId) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_deviceIdToplayerId.a[l_index] := (-1);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LocalPlayerInputIdFactory__init_0__p;
PROCEDURE LocalPlayerInputIdFactory__new_0__p*(): Object;
  VAR this: LocalPlayerInputIdFactory;
BEGIN
    LocalPlayerInputIdFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LocalPlayerInputIdFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LocalPlayerInputIdFactory__new_0__p;
PROCEDURE LocalPlayerInputIdFactory__s_getInstance_0__p*(): Object;
BEGIN
    LocalPlayerInputIdFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LocalPlayerInputIdFactory__sget_instance();
    RETURN NIL;
END LocalPlayerInputIdFactory__s_getInstance_0__p;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_getDeviceId_1__pI_rI*(l_playerInputId: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_playerIdToDeviceId.a[l_playerInputId];
    RETURN 0;
END m_getDeviceId_1__pI_rI;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_getPlayerForDevice_1__pI_rI*(l_deviceId: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_playerInputId: INTEGER;
BEGIN
        
        IF (l_deviceId < this.f_MAX_FAST_DEVICEID) THEN
            l_playerInputId := this.f_deviceIdToplayerId.a[l_deviceId];
            IF (l_playerInputId # (-1)) THEN
                RETURN l_playerInputId;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            l_index := (this.f_totalDevicesMapped - 1);
            IF jr_exc # NIL THEN RETURN 0 END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (this.f_playerIdToDeviceId.a[l_index] = l_deviceId) THEN
                    RETURN l_index;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := this.f_totalDevicesMapped;
        IF (l_deviceId < this.f_MAX_FAST_DEVICEID) THEN
            this.f_deviceIdToplayerId.a[l_deviceId] := l_index;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Added DeviceId: ")), l_deviceId), jr_str(" beyond fast Id list"))), this.jself, jr_str("getPlayerForDevice"));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_playerIdToDeviceId.a[l_index] := l_deviceId;
        jm_addPlayer_1__hI__cAnalogLocationInputFactory(AnalogLocationInputFactory__s_getInstance_0__h(), this.f_totalDevicesMapped);
        IF jr_exc # NIL THEN RETURN 0 END;
        this.f_totalDevicesMapped := this.f_totalDevicesMapped + 1;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Added DeviceId: ")), l_deviceId), jr_str(" at: ")), l_index), jr_str(" Total: ")), this.f_totalDevicesMapped)), this.jself, jr_str("getPlayerForDevice"));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_index;
    RETURN 0;
END m_getPlayerForDevice_1__pI_rI;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_getTotalDevicesInPlay_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_total: INTEGER;
    l_index: INTEGER;
BEGIN
        l_total := 0;
        l_index := (this.f_totalDevicesMapped - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (this.f_playersInPlay.a[l_index] = TRUE) THEN
                l_total := l_total + 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_total;
    RETURN 0;
END m_getTotalDevicesInPlay_0__p_rI;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_isPlayerInPlay_1__pI_rZ*(l_playerInputId: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_playersInPlay.a[l_playerInputId];
    RETURN FALSE;
END m_isPlayerInPlay_1__pI_rZ;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_setPlayerInPlay_1__pI_rV*(l_playerInputId: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Setting PlayerInPlay with playerInputId: ")), l_playerInputId)), this.jself, jr_str("setPlayerInPlay"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_playersInPlay.a[l_playerInputId] := TRUE;
END m_setPlayerInPlay_1__pI_rV;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_setPlayerOutOfPlay_1__pI_rV*(l_playerInputId: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Setting PlayerOutOfPlay with playerInputId: ")), l_playerInputId)), this.jself, jr_str("setPlayerOutOfPlay"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_playersInPlay.a[l_playerInputId] := FALSE;
END m_setPlayerOutOfPlay_1__pI_rV;
PROCEDURE (VAR this: LocalPlayerInputIdFactoryDesc) m_getPlayersInPlay_0__p_rAZ*(): JBoolArray, EXTENSIBLE;
BEGIN
        RETURN this.f_playersInPlay;
    RETURN NIL;
END m_getPlayersInPlay_0__p_rAZ;

