(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.notification*)

(*jclass NoGameNotificationHudSingleton extends Object*)
TYPE
  NoGameNotificationHudSingleton* = POINTER TO NoGameNotificationHudSingletonDesc;
  NoGameNotificationHudSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_gameNotificationHud*: Object;
  END;
VAR
  NoGameNotificationHudSingleton__sinit: BOOLEAN;
  NoGameNotificationHudSingleton__sv_instance*: Object;
PROCEDURE NoGameNotificationHudSingleton__sget_instance*(): Object; BEGIN NoGameNotificationHudSingleton__clinit(); RETURN NoGameNotificationHudSingleton__sv_instance END NoGameNotificationHudSingleton__sget_instance;
PROCEDURE NoGameNotificationHudSingleton__sset_instance*(v: Object): Object; BEGIN NoGameNotificationHudSingleton__clinit(); NoGameNotificationHudSingleton__sv_instance := v; RETURN v END NoGameNotificationHudSingleton__sset_instance;
PROCEDURE NoGameNotificationHudSingleton__clinit*();
BEGIN
    IF NoGameNotificationHudSingleton__sinit THEN RETURN END;
    NoGameNotificationHudSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoGameNotificationHudSingleton__sv_instance := NoGameNotificationHudSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoGameNotificationHudSingleton__clinit;
PROCEDURE NoGameNotificationHudSingleton__initFields*(this: NoGameNotificationHudSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameNotificationHud := GameNotificationHud__sget_NULL_GAME_NOTIFICATION();
    IF jr_exc # NIL THEN RETURN END;
END NoGameNotificationHudSingleton__initFields;
PROCEDURE NoGameNotificationHudSingleton__s_getInstance_0__p*(): Object;
BEGIN
    NoGameNotificationHudSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoGameNotificationHudSingleton__sget_instance();
    RETURN NIL;
END NoGameNotificationHudSingleton__s_getInstance_0__p;
PROCEDURE NoGameNotificationHudSingleton__init_0__p*(this: NoGameNotificationHudSingleton);
  VAR
    l_basicHudFactory: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69195: Object;
    jexc_N69195: Object;
    jtbrk_N69195: BOOLEAN;
    jtcont_N69195: BOOLEAN;
  PROCEDURE jtry_N69195();
  BEGIN
            l_basicHudFactory := BasicHudFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_gameNotificationHud := NoGameGameNotificationHud__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69195;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoGameNotificationHudSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69195 := FALSE; jtcont_N69195 := FALSE; jres_N69195 := NIL;
        jtry_N69195(); jres_N69195 := jr_takeExc();
        IF jres_N69195 # NIL THEN
            jexc_N69195 := jr_excObj(jres_N69195);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69195) THEN
                l_e := jexc_N69195;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69195);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END NoGameNotificationHudSingleton__init_0__p;
PROCEDURE NoGameNotificationHudSingleton__new_0__p*(): Object;
  VAR this: NoGameNotificationHudSingleton;
BEGIN
    NoGameNotificationHudSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoGameNotificationHudSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoGameNotificationHudSingleton__new_0__p;
PROCEDURE (VAR this: NoGameNotificationHudSingletonDesc) m_getGameNotificationHud_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameNotificationHud;
    RETURN NIL;
END m_getGameNotificationHud_0__p_rO;

