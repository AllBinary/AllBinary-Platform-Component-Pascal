(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.damage*)

(*jclass DamageUtil extends Object*)
TYPE
  DamageUtil* = POINTER TO DamageUtilDesc;
  DamageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_COLLIDE*: Object;
  END;
VAR
  DamageUtil__sinit: BOOLEAN;
  DamageUtil__sv_instance*: Object;
PROCEDURE DamageUtil__sget_instance*(): Object; BEGIN DamageUtil__clinit(); RETURN DamageUtil__sv_instance END DamageUtil__sget_instance;
PROCEDURE DamageUtil__sset_instance*(v: Object): Object; BEGIN DamageUtil__clinit(); DamageUtil__sv_instance := v; RETURN v END DamageUtil__sset_instance;
PROCEDURE DamageUtil__clinit*();
BEGIN
    IF DamageUtil__sinit THEN RETURN END;
    DamageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DamageUtil__sv_instance := DamageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DamageUtil__clinit;
PROCEDURE DamageUtil__initFields*(this: DamageUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLLIDE := jr_str("collide");
    IF jr_exc # NIL THEN RETURN END;
END DamageUtil__initFields;
PROCEDURE DamageUtil__s_getInstance_0__p*(): Object;
BEGIN
    DamageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DamageUtil__sget_instance();
    RETURN NIL;
END DamageUtil__s_getInstance_0__p;
PROCEDURE DamageUtil__init_0__p*(this: DamageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DamageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DamageUtil__init_0__p;
PROCEDURE DamageUtil__new_0__p*(): Object;
  VAR this: DamageUtil;
BEGIN
    DamageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DamageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DamageUtil__new_0__p;
PROCEDURE (VAR this: DamageUtilDesc) m_process_2__pOO_rV*(l_damageableInterface: Object; l_damageableInterface2: Object), EXTENSIBLE;
BEGIN
        jm_damage_2__hII__cDamageableInterface(l_damageableInterface, jm_getDamage_1__hI__cDamageableInterface(l_damageableInterface2, 0), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;
PROCEDURE (VAR this: DamageUtilDesc) m_debugDamage_2__pOO_rV*(l_collidableInterfaceCompositeInterface1: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_collidableDestroyableDamageableLayer: Object;
    l_damage: INTEGER;
    l_stringBuffer: Object;
BEGIN
        l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_damage := jm_getDamage_1__hI__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer, 0);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_damage > 20000) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Collision "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface1));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" with: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" damage: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_damage);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), l_collidableInterfaceCompositeInterface1, this.f_COLLIDE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_debugDamage_2__pOO_rV;

