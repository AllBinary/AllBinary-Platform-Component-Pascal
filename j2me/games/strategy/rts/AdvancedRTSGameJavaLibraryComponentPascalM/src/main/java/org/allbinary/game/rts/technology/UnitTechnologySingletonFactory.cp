(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass UnitTechnologySingletonFactory extends Object*)
TYPE
  UnitTechnologySingletonFactory* = POINTER TO UnitTechnologySingletonFactoryDesc;
  UnitTechnologySingletonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_damage*: INTEGER;
    f_health*: INTEGER;
    f_reload*: INTEGER;
    f_repair*: INTEGER;
    f_speed*: INTEGER;
  END;
VAR
  UnitTechnologySingletonFactory__sinit: BOOLEAN;
  UnitTechnologySingletonFactory__sv_instance*: Object;
PROCEDURE UnitTechnologySingletonFactory__sget_instance*(): Object; BEGIN UnitTechnologySingletonFactory__clinit(); RETURN UnitTechnologySingletonFactory__sv_instance END UnitTechnologySingletonFactory__sget_instance;
PROCEDURE UnitTechnologySingletonFactory__sset_instance*(v: Object): Object; BEGIN UnitTechnologySingletonFactory__clinit(); UnitTechnologySingletonFactory__sv_instance := v; RETURN v END UnitTechnologySingletonFactory__sset_instance;
PROCEDURE UnitTechnologySingletonFactory__clinit*();
BEGIN
    IF UnitTechnologySingletonFactory__sinit THEN RETURN END;
    UnitTechnologySingletonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitTechnologySingletonFactory__sv_instance := UnitTechnologySingletonFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UnitTechnologySingletonFactory__clinit;
PROCEDURE UnitTechnologySingletonFactory__initFields*(this: UnitTechnologySingletonFactory);
BEGIN
END UnitTechnologySingletonFactory__initFields;
PROCEDURE UnitTechnologySingletonFactory__s_getInstance_0__p*(): Object;
BEGIN
    UnitTechnologySingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UnitTechnologySingletonFactory__sget_instance();
    RETURN NIL;
END UnitTechnologySingletonFactory__s_getInstance_0__p;
PROCEDURE UnitTechnologySingletonFactory__init_0__p*(this: UnitTechnologySingletonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitTechnologySingletonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UnitTechnologySingletonFactory__init_0__p;
PROCEDURE UnitTechnologySingletonFactory__new_0__p*(): Object;
  VAR this: UnitTechnologySingletonFactory;
BEGIN
    UnitTechnologySingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitTechnologySingletonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitTechnologySingletonFactory__new_0__p;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        UnitTechnologySingletonFactory__u_setDamage_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitTechnologySingletonFactory__u_setHealth_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitTechnologySingletonFactory__u_setReload_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitTechnologySingletonFactory__u_setRepair_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
        UnitTechnologySingletonFactory__u_setSpeed_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_getDamage_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_damage;
    RETURN 0;
END m_getDamage_0__p_rI;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_setDamage_1__pI_rV*(l_damage: INTEGER), EXTENSIBLE;
BEGIN
        this.f_damage := l_damage;
END m_setDamage_1__pI_rV;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_getHealth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_health;
    RETURN 0;
END m_getHealth_0__p_rI;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_setHealth_1__pI_rV*(l_health: INTEGER), EXTENSIBLE;
BEGIN
        this.f_health := l_health;
END m_setHealth_1__pI_rV;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_getReload_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_reload;
    RETURN 0;
END m_getReload_0__p_rI;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_setReload_1__pI_rV*(l_reload: INTEGER), EXTENSIBLE;
BEGIN
        this.f_reload := l_reload;
END m_setReload_1__pI_rV;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_getRepair_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_repair;
    RETURN 0;
END m_getRepair_0__p_rI;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_setRepair_1__pI_rV*(l_repair: INTEGER), EXTENSIBLE;
BEGIN
        this.f_repair := l_repair;
END m_setRepair_1__pI_rV;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_getSpeed_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_speed;
    RETURN 0;
END m_getSpeed_0__p_rI;
PROCEDURE (VAR this: UnitTechnologySingletonFactoryDesc) m_setSpeed_1__pI_rV*(l_speed: INTEGER), EXTENSIBLE;
BEGIN
        this.f_speed := l_speed;
END m_setSpeed_1__pI_rV;

