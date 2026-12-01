(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass CharacterFrictionProperties extends FrictionProperties*)
TYPE
  CharacterFrictionProperties* = POINTER TO CharacterFrictionPropertiesDesc;
  CharacterFrictionPropertiesDesc* = EXTENSIBLE RECORD (FrictionPropertiesDesc)
    f_WATER_FRICTION_NOMINATOR*: INTEGER;
    f_AIR_FRICTION_NOMINATOR*: INTEGER;
    f_COLLISION_FRICTION_NOMINATOR*: INTEGER;
  END;
VAR
  CharacterFrictionProperties__sinit: BOOLEAN;
PROCEDURE CharacterFrictionProperties__clinit*();
BEGIN
    IF CharacterFrictionProperties__sinit THEN RETURN END;
    CharacterFrictionProperties__sinit := TRUE;
    FrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CharacterFrictionProperties__clinit;
PROCEDURE CharacterFrictionProperties__initFields*(this: CharacterFrictionProperties);
BEGIN
END CharacterFrictionProperties__initFields;
PROCEDURE CharacterFrictionProperties__init_3__pIII*(this: CharacterFrictionProperties; l_airFriction: INTEGER; l_waterFriction: INTEGER; l_collisionFriction: INTEGER);
BEGIN
    FrictionProperties__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CharacterFrictionProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_AIR_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_airFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_COLLISION_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_collisionFriction);
        IF jr_exc # NIL THEN RETURN END;
        this.f_WATER_FRICTION_NOMINATOR := (FrictionData__s_getFrictionDenominator_0__h() - l_waterFriction);
        IF jr_exc # NIL THEN RETURN END;
END CharacterFrictionProperties__init_3__pIII;
PROCEDURE CharacterFrictionProperties__new_3__pIII*(l_airFriction: INTEGER; l_waterFriction: INTEGER; l_collisionFriction: INTEGER): Object;
  VAR this: CharacterFrictionProperties;
BEGIN
    CharacterFrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CharacterFrictionProperties__init_3__pIII(this, l_airFriction, l_waterFriction, l_collisionFriction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CharacterFrictionProperties__new_3__pIII;
PROCEDURE (VAR this: CharacterFrictionPropertiesDesc) m_getWATER_FRICTION_NOMINATOR_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_WATER_FRICTION_NOMINATOR;
    RETURN 0;
END m_getWATER_FRICTION_NOMINATOR_0__p_rI;
PROCEDURE (VAR this: CharacterFrictionPropertiesDesc) m_getAIR_FRICTION_NOMINATOR_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_AIR_FRICTION_NOMINATOR;
    RETURN 0;
END m_getAIR_FRICTION_NOMINATOR_0__p_rI;
PROCEDURE (VAR this: CharacterFrictionPropertiesDesc) m_getCOLLISION_FRICTION_NOMINATOR_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_COLLISION_FRICTION_NOMINATOR;
    RETURN 0;
END m_getCOLLISION_FRICTION_NOMINATOR_0__p_rI;

