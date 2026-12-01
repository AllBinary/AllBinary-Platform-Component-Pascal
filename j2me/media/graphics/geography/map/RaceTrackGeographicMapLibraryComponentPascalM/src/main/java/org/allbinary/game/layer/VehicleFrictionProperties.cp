(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass VehicleFrictionProperties extends FrictionProperties*)
TYPE
  VehicleFrictionProperties* = POINTER TO VehicleFrictionPropertiesDesc;
  VehicleFrictionPropertiesDesc* = EXTENSIBLE RECORD (FrictionPropertiesDesc)
    f_TIRE_FRICTION_NOMINATOR*: INTEGER;
    f_BRAKE_FRICTION_NOMINATOR*: INTEGER;
    f_AIR_FRICTION_NOMINATOR*: INTEGER;
    f_CRASH_FRICTION_NOMINATOR*: INTEGER;
  END;
VAR
  VehicleFrictionProperties__sinit: BOOLEAN;
PROCEDURE VehicleFrictionProperties__clinit*();
BEGIN
    IF VehicleFrictionProperties__sinit THEN RETURN END;
    VehicleFrictionProperties__sinit := TRUE;
    FrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VehicleFrictionProperties__clinit;
PROCEDURE VehicleFrictionProperties__initFields*(this: VehicleFrictionProperties);
BEGIN
END VehicleFrictionProperties__initFields;
PROCEDURE VehicleFrictionProperties__init_4__pIIII*(this: VehicleFrictionProperties; l_tireFriction: INTEGER; l_brakeFriction: INTEGER; l_airFriction: INTEGER; l_crashFriction: INTEGER);
BEGIN
    FrictionProperties__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VehicleFrictionProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_TIRE_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_tireFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_BRAKE_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_brakeFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_AIR_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_airFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_CRASH_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_crashFriction);
        IF jr_exc # NIL THEN RETURN END;
END VehicleFrictionProperties__init_4__pIIII;
PROCEDURE VehicleFrictionProperties__new_4__pIIII*(l_tireFriction: INTEGER; l_brakeFriction: INTEGER; l_airFriction: INTEGER; l_crashFriction: INTEGER): Object;
  VAR this: VehicleFrictionProperties;
BEGIN
    VehicleFrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VehicleFrictionProperties__init_4__pIIII(this, l_tireFriction, l_brakeFriction, l_airFriction, l_crashFriction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VehicleFrictionProperties__new_4__pIIII;
PROCEDURE (VAR this: VehicleFrictionPropertiesDesc) m_getTireFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_TIRE_FRICTION_NOMINATOR;
    RETURN 0;
END m_getTireFrictionNominator_0__p_rI;
PROCEDURE (VAR this: VehicleFrictionPropertiesDesc) m_getBrakeFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_BRAKE_FRICTION_NOMINATOR;
    RETURN 0;
END m_getBrakeFrictionNominator_0__p_rI;
PROCEDURE (VAR this: VehicleFrictionPropertiesDesc) m_getAirFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_AIR_FRICTION_NOMINATOR;
    RETURN 0;
END m_getAirFrictionNominator_0__p_rI;
PROCEDURE (VAR this: VehicleFrictionPropertiesDesc) m_getCrashFrictionNominator_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_CRASH_FRICTION_NOMINATOR;
    RETURN 0;
END m_getCrashFrictionNominator_0__p_rI;

