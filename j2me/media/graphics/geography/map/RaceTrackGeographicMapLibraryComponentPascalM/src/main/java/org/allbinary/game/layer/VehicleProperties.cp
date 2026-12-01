(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass VehicleProperties extends Object*)
TYPE
  VehicleProperties* = POINTER TO VehiclePropertiesDesc;
  VehiclePropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_velocityProperties*: Object;
    f_vehicleFrictionProperties*: Object;
  END;
VAR
  VehicleProperties__sinit: BOOLEAN;
PROCEDURE VehicleProperties__clinit*();
BEGIN
    IF VehicleProperties__sinit THEN RETURN END;
    VehicleProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VehicleProperties__clinit;
PROCEDURE VehicleProperties__initFields*(this: VehicleProperties);
BEGIN
END VehicleProperties__initFields;
PROCEDURE VehicleProperties__init_2__pOO*(this: VehicleProperties; l_velocityProperties: Object; l_vehicleFrictionProperties: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VehicleProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_velocityProperties := l_velocityProperties;
        this.f_vehicleFrictionProperties := l_vehicleFrictionProperties;
END VehicleProperties__init_2__pOO;
PROCEDURE VehicleProperties__new_2__pOO*(l_velocityProperties: Object; l_vehicleFrictionProperties: Object): Object;
  VAR this: VehicleProperties;
BEGIN
    VehicleProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VehicleProperties__init_2__pOO(this, l_velocityProperties, l_vehicleFrictionProperties);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VehicleProperties__new_2__pOO;
PROCEDURE (VAR this: VehiclePropertiesDesc) m_getVehicleFrictionProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_vehicleFrictionProperties;
    RETURN NIL;
END m_getVehicleFrictionProperties_0__p_rO;
PROCEDURE (VAR this: VehiclePropertiesDesc) m_setVehicleFrictionProperties_1__pO_rV*(l_vehicleFrictionProperties: Object), EXTENSIBLE;
BEGIN
        this.f_vehicleFrictionProperties := l_vehicleFrictionProperties;
END m_setVehicleFrictionProperties_1__pO_rV;
PROCEDURE (VAR this: VehiclePropertiesDesc) m_getVelocityProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_velocityProperties;
    RETURN NIL;
END m_getVelocityProperties_0__p_rO;

