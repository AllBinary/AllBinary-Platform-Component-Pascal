(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.weapon*)

(*jclass SimpleWeaponProperties extends Object*)
TYPE
  SimpleWeaponProperties* = POINTER TO SimpleWeaponPropertiesDesc;
  SimpleWeaponPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_damage*: INTEGER;
    f_dissipation*: INTEGER;
    f_range*: INTEGER;
  END;
VAR
  SimpleWeaponProperties__sinit: BOOLEAN;
PROCEDURE SimpleWeaponProperties__clinit*();
BEGIN
    IF SimpleWeaponProperties__sinit THEN RETURN END;
    SimpleWeaponProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleWeaponProperties__clinit;
PROCEDURE SimpleWeaponProperties__initFields*(this: SimpleWeaponProperties);
BEGIN
END SimpleWeaponProperties__initFields;
PROCEDURE SimpleWeaponProperties__init_0__p*(this: SimpleWeaponProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleWeaponProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SimpleWeaponProperties__init_0__p;
PROCEDURE SimpleWeaponProperties__new_0__p*(): Object;
  VAR this: SimpleWeaponProperties;
BEGIN
    SimpleWeaponProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleWeaponProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleWeaponProperties__new_0__p;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_set_1__pO_rV*(l_simpleWeaponProperties: Object), EXTENSIBLE;
BEGIN
        SimpleWeaponProperties__u_setDamage_1__hI(this.jself, jm_getDamage_0__h__cSimpleWeaponProperties(l_simpleWeaponProperties));
        IF jr_exc # NIL THEN RETURN END;
        SimpleWeaponProperties__u_setDissipation_1__hI(this.jself, jm_getDissipation_0__h__cSimpleWeaponProperties(l_simpleWeaponProperties));
        IF jr_exc # NIL THEN RETURN END;
        SimpleWeaponProperties__u_setRange_1__hI(this.jself, jm_getRange_0__h__cSimpleWeaponProperties(l_simpleWeaponProperties));
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_setDamage_1__pI_rV*(l_damage: INTEGER), EXTENSIBLE;
BEGIN
        this.f_damage := l_damage;
END m_setDamage_1__pI_rV;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_getDamage_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_damage;
    RETURN 0;
END m_getDamage_0__p_rI;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_setDissipation_1__pI_rV*(l_dissipation: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dissipation := l_dissipation;
END m_setDissipation_1__pI_rV;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_getDissipation_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dissipation;
    RETURN 0;
END m_getDissipation_0__p_rI;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_getRange_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_range;
    RETURN 0;
END m_getRange_0__p_rI;
PROCEDURE (VAR this: SimpleWeaponPropertiesDesc) m_setRange_1__pI_rV*(l_range: INTEGER), EXTENSIBLE;
BEGIN
        this.f_range := l_range;
END m_setRange_1__pI_rV;

