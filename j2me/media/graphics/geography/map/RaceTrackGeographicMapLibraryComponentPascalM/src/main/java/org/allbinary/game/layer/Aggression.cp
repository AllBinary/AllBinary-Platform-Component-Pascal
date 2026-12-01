(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass Aggression extends Object*)
TYPE
  Aggression* = POINTER TO AggressionDesc;
  AggressionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ram*: Object;
    f_projectile*: Object;
    f_drops*: Object;
  END;
VAR
  Aggression__sinit: BOOLEAN;
PROCEDURE Aggression__clinit*();
BEGIN
    IF Aggression__sinit THEN RETURN END;
    Aggression__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Aggression__clinit;
PROCEDURE Aggression__initFields*(this: Aggression);
BEGIN
    this.f_ram := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_projectile := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_drops := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END Aggression__initFields;
PROCEDURE Aggression__init_3__pOOO*(this: Aggression; l_ram: Object; l_projectile: Object; l_drops: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Aggression__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Aggression__u_setRam_1__hO(this, l_ram);
        IF jr_exc # NIL THEN RETURN END;
        Aggression__u_setProjectile_1__hO(this, l_projectile);
        IF jr_exc # NIL THEN RETURN END;
        Aggression__u_setDrops_1__hO(this, l_drops);
        IF jr_exc # NIL THEN RETURN END;
END Aggression__init_3__pOOO;
PROCEDURE Aggression__new_3__pOOO*(l_ram: Object; l_projectile: Object; l_drops: Object): Object;
  VAR this: Aggression;
BEGIN
    Aggression__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Aggression__init_3__pOOO(this, l_ram, l_projectile, l_drops);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Aggression__new_3__pOOO;
PROCEDURE (VAR this: AggressionDesc) m_getRam_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ram;
    RETURN NIL;
END m_getRam_0__p_rO;
PROCEDURE (VAR this: AggressionDesc) m_setRam_1__pO_rV*(l_ram: Object), EXTENSIBLE;
BEGIN
        this.f_ram := l_ram;
END m_setRam_1__pO_rV;
PROCEDURE (VAR this: AggressionDesc) m_getProjectile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_projectile;
    RETURN NIL;
END m_getProjectile_0__p_rO;
PROCEDURE (VAR this: AggressionDesc) m_setProjectile_1__pO_rV*(l_projectile: Object), EXTENSIBLE;
BEGIN
        this.f_projectile := l_projectile;
END m_setProjectile_1__pO_rV;
PROCEDURE (VAR this: AggressionDesc) m_getDrops_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_drops;
    RETURN NIL;
END m_getDrops_0__p_rO;
PROCEDURE (VAR this: AggressionDesc) m_setDrops_1__pO_rV*(l_drops: Object), EXTENSIBLE;
BEGIN
        this.f_drops := l_drops;
END m_setDrops_1__pO_rV;

