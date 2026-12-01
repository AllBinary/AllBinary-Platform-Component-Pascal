(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat*)

(*jclass CombatBaseBehavior extends Object*)
TYPE
  CombatBaseBehavior* = POINTER TO CombatBaseBehaviorDesc;
  CombatBaseBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_damageableBaseBehavior*: Object;
    f_destroyableBaseBehavior*: Object;
    f_readyForExplosion*: BOOLEAN;
  END;
VAR
  CombatBaseBehavior__sinit: BOOLEAN;
  CombatBaseBehavior__sv_NULL_COMBAT_BEHAVIOR*: Object;
PROCEDURE CombatBaseBehavior__sget_NULL_COMBAT_BEHAVIOR*(): Object; BEGIN CombatBaseBehavior__clinit(); RETURN CombatBaseBehavior__sv_NULL_COMBAT_BEHAVIOR END CombatBaseBehavior__sget_NULL_COMBAT_BEHAVIOR;
PROCEDURE CombatBaseBehavior__sset_NULL_COMBAT_BEHAVIOR*(v: Object): Object; BEGIN CombatBaseBehavior__clinit(); CombatBaseBehavior__sv_NULL_COMBAT_BEHAVIOR := v; RETURN v END CombatBaseBehavior__sset_NULL_COMBAT_BEHAVIOR;
PROCEDURE CombatBaseBehavior__clinit*();
BEGIN
    IF CombatBaseBehavior__sinit THEN RETURN END;
    CombatBaseBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CombatBaseBehavior__sv_NULL_COMBAT_BEHAVIOR := CombatBaseBehavior__new_2__hOO(DamageableBaseBehavior__s_getInstance_0__h(), DestroyableBaseBehavior__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CombatBaseBehavior__clinit;
PROCEDURE CombatBaseBehavior__initFields*(this: CombatBaseBehavior);
BEGIN
END CombatBaseBehavior__initFields;
PROCEDURE CombatBaseBehavior__init_2__pOO*(this: CombatBaseBehavior; l_damageableBaseBehavior: Object; l_destroyableBaseBehavior: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CombatBaseBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_damageableBaseBehavior := l_damageableBaseBehavior;
        this.f_destroyableBaseBehavior := l_destroyableBaseBehavior;
END CombatBaseBehavior__init_2__pOO;
PROCEDURE CombatBaseBehavior__new_2__pOO*(l_damageableBaseBehavior: Object; l_destroyableBaseBehavior: Object): Object;
  VAR this: CombatBaseBehavior;
BEGIN
    CombatBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CombatBaseBehavior__init_2__pOO(this, l_damageableBaseBehavior, l_destroyableBaseBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CombatBaseBehavior__new_2__pOO;
PROCEDURE (VAR this: CombatBaseBehaviorDesc) m_getDamageableBaseBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_damageableBaseBehavior;
    RETURN NIL;
END m_getDamageableBaseBehavior_0__p_rO;
PROCEDURE (VAR this: CombatBaseBehaviorDesc) m_getDestroyableBaseBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_destroyableBaseBehavior;
    RETURN NIL;
END m_getDestroyableBaseBehavior_0__p_rO;
PROCEDURE (VAR this: CombatBaseBehaviorDesc) m_isReadyForExplosion_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_readyForExplosion;
    RETURN FALSE;
END m_isReadyForExplosion_0__p_rZ;
PROCEDURE (VAR this: CombatBaseBehaviorDesc) m_setReadyForExplosion_1__pZ_rV*(l_readyForExplosion: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_readyForExplosion := l_readyForExplosion;
END m_setReadyForExplosion_1__pZ_rV;

