(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.notification*)

(*jclass NoGameGameNotificationHud extends GameNotificationHud*)
TYPE
  NoGameGameNotificationHud* = POINTER TO NoGameGameNotificationHudDesc;
  NoGameGameNotificationHudDesc* = EXTENSIBLE RECORD (GameNotificationHudDesc)
  END;
VAR
  NoGameGameNotificationHud__sinit: BOOLEAN;
PROCEDURE NoGameGameNotificationHud__clinit*();
BEGIN
    IF NoGameGameNotificationHud__sinit THEN RETURN END;
    NoGameGameNotificationHud__sinit := TRUE;
    GameNotificationHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoGameGameNotificationHud__clinit;
PROCEDURE NoGameGameNotificationHud__initFields*(this: NoGameGameNotificationHud);
BEGIN
END NoGameGameNotificationHud__initFields;
PROCEDURE NoGameGameNotificationHud__init_0__p*(this: NoGameGameNotificationHud);
BEGIN
        GameNotificationHud__init_4__hIIIO(this, jgetf_TOPCENTER__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h()), jgetf_HORIZONTAL__cBasicHudFactory(BasicHudFactory__s_getInstance_0__h()), 2, jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        NoGameGameNotificationHud__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := 40;
        this.f_updateMaxHeight := 14;
END NoGameGameNotificationHud__init_0__p;
PROCEDURE NoGameGameNotificationHud__new_0__p*(): Object;
  VAR this: NoGameGameNotificationHud;
BEGIN
    NoGameGameNotificationHud__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoGameGameNotificationHud__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoGameGameNotificationHud__new_0__p;

