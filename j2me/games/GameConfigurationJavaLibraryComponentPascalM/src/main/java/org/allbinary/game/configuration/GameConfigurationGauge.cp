(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameConfigurationGauge extends Gauge*)
TYPE
  GameConfigurationGauge* = POINTER TO GameConfigurationGaugeDesc;
  GameConfigurationGaugeDesc* = EXTENSIBLE RECORD (GaugeDesc)
  END;
VAR
  GameConfigurationGauge__sinit: BOOLEAN;
PROCEDURE GameConfigurationGauge__clinit*();
BEGIN
    IF GameConfigurationGauge__sinit THEN RETURN END;
    GameConfigurationGauge__sinit := TRUE;
    Gauge__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameConfigurationGauge__clinit;
PROCEDURE GameConfigurationGauge__initFields*(this: GameConfigurationGauge);
BEGIN
END GameConfigurationGauge__initFields;
PROCEDURE GameConfigurationGauge__init_1__pO*(this: GameConfigurationGauge; l_gameConfiguration: Object);
BEGIN
        Gauge__init_4__hTZII(this, jm_getName_0__h__cGameConfiguration(l_gameConfiguration), jm_booleanValue_0__h__cBoolean(jm_isModifiable_0__h__cGameConfiguration(l_gameConfiguration)), (jm_intValue_0__h__cInteger(jm_getMaxValue_0__h__cGameConfiguration(l_gameConfiguration)) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))), (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(l_gameConfiguration)) - jm_intValue_0__h__cInteger(jm_getMinValue_0__h__cGameConfiguration(l_gameConfiguration))));
        IF jr_exc # NIL THEN RETURN END;
        GameConfigurationGauge__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameConfigurationGauge__init_1__pO;
PROCEDURE GameConfigurationGauge__new_1__pO*(l_gameConfiguration: Object): Object;
  VAR this: GameConfigurationGauge;
BEGIN
    GameConfigurationGauge__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameConfigurationGauge__init_1__pO(this, l_gameConfiguration);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameConfigurationGauge__new_1__pO;

