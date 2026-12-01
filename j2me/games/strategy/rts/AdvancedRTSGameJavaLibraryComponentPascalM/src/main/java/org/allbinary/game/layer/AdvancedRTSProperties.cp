(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AdvancedRTSProperties extends Object*)
TYPE
  AdvancedRTSProperties* = POINTER TO AdvancedRTSPropertiesDesc;
  AdvancedRTSPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_shakeListener*: Object;
    f_vibration*: Object;
    f_duration*: INTEGER;
    f_waypointBehaviorBase*: Object;
  END;
VAR
  AdvancedRTSProperties__sinit: BOOLEAN;
PROCEDURE AdvancedRTSProperties__clinit*();
BEGIN
    IF AdvancedRTSProperties__sinit THEN RETURN END;
    AdvancedRTSProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSProperties__clinit;
PROCEDURE AdvancedRTSProperties__initFields*(this: AdvancedRTSProperties);
BEGIN
END AdvancedRTSProperties__initFields;
PROCEDURE AdvancedRTSProperties__s_createPropertiesSimulated_0__p*(): Object;
BEGIN
    AdvancedRTSProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvancedRTSProperties__new_4__hOOIO(NoShakeAnimationListener__sget_NO_SHAKE_ANIMATION_LISTENER(), AllBinaryNoVibration__sget_NO_VIBRATION(), 0, WaypointBehaviorBase__new_0__h());
    RETURN NIL;
END AdvancedRTSProperties__s_createPropertiesSimulated_0__p;
PROCEDURE AdvancedRTSProperties__s_createProperties_0__p*(): Object;
BEGIN
    AdvancedRTSProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvancedRTSProperties__new_4__hOOUO(ShakeAnimationListenerFactory__s_getInstance_0__h(), AllBinaryVibration__s_getInstance_0__h(), (jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(jgetf_VIBRATION__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h()))) * 100), WaypointBehaviorBase__new_0__h());
    RETURN NIL;
END AdvancedRTSProperties__s_createProperties_0__p;
PROCEDURE AdvancedRTSProperties__init_4__pOOIO*(this: AdvancedRTSProperties; l_shakeListener: Object; l_vibration: Object; l_duration: INTEGER; l_waypointBehaviorBase: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_shakeListener := l_shakeListener;
        this.f_vibration := l_vibration;
        this.f_duration := l_duration;
        this.f_waypointBehaviorBase := l_waypointBehaviorBase;
END AdvancedRTSProperties__init_4__pOOIO;
PROCEDURE AdvancedRTSProperties__new_4__pOOIO*(l_shakeListener: Object; l_vibration: Object; l_duration: INTEGER; l_waypointBehaviorBase: Object): Object;
  VAR this: AdvancedRTSProperties;
BEGIN
    AdvancedRTSProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedRTSProperties__init_4__pOOIO(this, l_shakeListener, l_vibration, l_duration, l_waypointBehaviorBase);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedRTSProperties__new_4__pOOIO;

