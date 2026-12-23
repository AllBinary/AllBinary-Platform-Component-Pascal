(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic*)

(*jclass PlayerGameNotificationHud extends GameNotificationHud implements UpdateMyFontInterface*)
TYPE
  PlayerGameNotificationHud* = POINTER TO PlayerGameNotificationHudDesc;
  PlayerGameNotificationHudDesc* = EXTENSIBLE RECORD (GameNotificationHudDesc)
    f_gameTickTimeDelayHelper*: Object;
    f_EMPTY_STRING*: Object;
    f_displayInfo*: Object;
    f_timeDelayHelper*: Object;
    f_circularIndexUtil*: Object;
    f_gameNotification*: Object;
    f_permanentGameNotification*: Object;
    f_setAndRemoveProcessor*: Object;
    f_nextUnremoveableProcessor*: Object;
    f_processor*: Object;
    f_PERMANENT_GAME_NOTIFICATION*: Object;
    f_lastString*: Object;
    f_string*: Object;
    f_point*: Object;
    f_width*: INTEGER;
  END;
VAR
  PlayerGameNotificationHud__sinit: BOOLEAN;
PROCEDURE PlayerGameNotificationHud__clinit*();
BEGIN
    IF PlayerGameNotificationHud__sinit THEN RETURN END;
    PlayerGameNotificationHud__sinit := TRUE;
    GameNotificationHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerGameNotificationHud__clinit;
PROCEDURE PlayerGameNotificationHud__initFields*(this: PlayerGameNotificationHud);
BEGIN
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameNotification := GameNotification__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_permanentGameNotification := GameNotification__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_setAndRemoveProcessor := SetAndRemoveProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextUnremoveableProcessor := NextUnremoveableProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_processor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERMANENT_GAME_NOTIFICATION := jr_str("Permanent Game Notification: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := this.f_EMPTY_STRING;
    this.f_point := CustomGPoint__sget_NULL_CUSTOM_POINT();
    IF jr_exc # NIL THEN RETURN END;
END PlayerGameNotificationHud__initFields;
PROCEDURE PlayerGameNotificationHud__init_4__pIIIO*(this: PlayerGameNotificationHud; l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object);
  VAR
    l_gameNotificationEventHandler: Object;
BEGIN
        GameNotificationHud__init_4__hIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameNotificationHud__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        l_gameNotificationEventHandler := GameNotificationEventHandler__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cGameNotificationEventHandler(l_gameNotificationEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cGameNotificationEventHandler(l_gameNotificationEventHandler, this);
        IF jr_exc # NIL THEN RETURN END;
END PlayerGameNotificationHud__init_4__pIIIO;
PROCEDURE PlayerGameNotificationHud__new_4__pIIIO*(l_location: INTEGER; l_direction: INTEGER; l_bufferZone: INTEGER; l_basicColor: Object): Object;
  VAR this: PlayerGameNotificationHud;
BEGIN
    PlayerGameNotificationHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerGameNotificationHud__init_4__pIIIO(this, l_location, l_direction, l_bufferZone, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerGameNotificationHud__new_4__pIIIO;
(*jparams PlayerGameNotificationHud__m_updateMeasurement_1__pO_rV Graphics*)
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72864: Object;
    jexc_N72864: Object;
    jtbrk_N72864: BOOLEAN;
    jtcont_N72864: BOOLEAN;
  PROCEDURE jtry_N72864();
  BEGIN
            PlayerGameNotificationHud__super_updateMeasurement_1__hO(this.jself, l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_font := jm_getFont_0__h__cGraphics(l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            this.f_width := jm_stringWidth_1__hT__cFont(l_font, this.f_string);
            IF jr_exc # NIL THEN RETURN END;
            jm_process_0__h__cProcessor(this.f_processor);
            IF jr_exc # NIL THEN RETURN END;
            this.f_processor := Processor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72864;
BEGIN
        jtbrk_N72864 := FALSE; jtcont_N72864 := FALSE; jres_N72864 := NIL;
        jtry_N72864(); jres_N72864 := jr_takeExc();
        IF jres_N72864 # NIL THEN
            jexc_N72864 := jr_excObj(jres_N72864);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72864) THEN
                l_e := jexc_N72864;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72864);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_getPoint_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        this.f_point := CustomGPoint__s_getInstance3_2__hII(0, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setX_1__hI__cCustomGPoint(this.f_point, l_x);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setY_1__hI__cCustomGPoint(this.f_point, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_2__pII_rO;
(*jparams PlayerGameNotificationHud__m_add_4__pTOOO_rV String,Integer,BasicColor,Boolean*)
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_add_4__pTOOO_rV*(l_string: Object; l_seconds: Object; l_basicColor: Object; l_permanent: Object), EXTENSIBLE;
BEGIN
        IF jm_booleanValue_0__h__cBoolean(l_permanent) THEN
            IF (this.f_lastString # l_string) THEN
                this.f_lastString := l_string;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_PERMANENT_GAME_NOTIFICATION), l_string)), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_3__hTOO__cGameNotification(this.f_permanentGameNotification, l_string, l_seconds, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSize_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, jm_getSize_0__h__cGameNotification(this.f_permanentGameNotification));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_add_3__hTOO__cGameNotification(this.f_gameNotification, l_string, l_seconds, l_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_4__pTOOO_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_processTick_0__p_rV*(), EXTENSIBLE;
  VAR
    l_gameAdState: Object;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(GameAdStateFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isShowingAtLocation_1__hI__cGameAdState(l_gameAdState, PlayerGameNotificationHud__u_getLocation_0__h(this.jself)) THEN
                this.f_offsetY := (-54);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_offsetY := 0;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getSize_0__h__cGameNotification(this.f_gameNotification) > 0) THEN
                PlayerGameNotificationHud__u_setAndRemove_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_getSize_0__h__cGameNotification(this.f_permanentGameNotification) > 0) THEN
                PlayerGameNotificationHud__u_setNextUnremoveable_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_string := this.f_EMPTY_STRING;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_0__p_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_setAndRemove_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_string := jcast_String(jm_removeAt_1__hI__cBasicArrayList(jgetf_stringList__cGameNotification(this.f_gameNotification), 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_processor := this.f_setAndRemoveProcessor;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setAndRemove_0__p_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_setAndRemoveProcess_0__p_rV*(), EXTENSIBLE;
  VAR
    l_time: Object;
    l_iTime: INTEGER;
BEGIN
        PlayerGameNotificationHud__u_setX_1__hI(this.jself, jr_ishr(((jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo) - this.f_width)), 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(this.f_point, PlayerGameNotificationHud__u_getX_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(this.f_point, PlayerGameNotificationHud__u_getY_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_time := jcast_Integer(jm_removeAt_1__hI__cBasicArrayList(jgetf_timeList__cGameNotification(this.f_gameNotification), 0));
        IF jr_exc # NIL THEN RETURN END;
        l_iTime := (jm_intValue_0__h__cInteger(l_time) * 1000);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_iTime = 0) THEN
            l_iTime := 500;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), l_iTime);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameNotificationHud__u_setBasicColorP_1__hO(this.jself, jcast_BasicColor(jm_removeAt_1__hI__cBasicArrayList(jgetf_colorList__cGameNotification(this.f_gameNotification), 0)));
        IF jr_exc # NIL THEN RETURN END;
END m_setAndRemoveProcess_0__p_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_setNextUnremoveable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(jgetf_stringList__cGameNotification(this.f_permanentGameNotification)), l_index));
        IF jr_exc # NIL THEN RETURN END;
        this.f_processor := this.f_nextUnremoveableProcessor;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setNextUnremoveable_0__p_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_setNextUnremoveableProcess_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_time: Object;
BEGIN
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameNotificationHud__u_setX_1__hI(this.jself, jr_ishr(((jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfo) - this.f_width)), 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setX_1__hI__cCustomGPoint(this.f_point, PlayerGameNotificationHud__u_getX_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setY_1__hI__cCustomGPoint(this.f_point, PlayerGameNotificationHud__u_getY_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_time := jcast_Integer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(jgetf_timeList__cGameNotification(this.f_permanentGameNotification)), l_index));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), (jm_intValue_0__h__cInteger(l_time) * 1000));
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameNotificationHud__u_setBasicColorP_1__hO(this.jself, jcast_BasicColor(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(jgetf_colorList__cGameNotification(this.f_permanentGameNotification)), l_index)));
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_setNextUnremoveableProcess_0__p_rV;
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cGameNotification(this.f_gameNotification);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cGameNotification(this.f_permanentGameNotification);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
(*jparams PlayerGameNotificationHud__m_paint_1__pO_rV Graphics*)
PROCEDURE (VAR this: PlayerGameNotificationHudDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameNotificationHud__super_paintString_2__hOT(this.jself, l_graphics, this.f_string);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

