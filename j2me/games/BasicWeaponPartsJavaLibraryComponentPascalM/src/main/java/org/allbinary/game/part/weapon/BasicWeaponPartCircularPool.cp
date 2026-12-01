(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part.weapon*)

(*jclass BasicWeaponPartCircularPool extends Object*)
TYPE
  BasicWeaponPartCircularPool* = POINTER TO BasicWeaponPartCircularPoolDesc;
  BasicWeaponPartCircularPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicWeaponPart*: Object;
  END;
VAR
  BasicWeaponPartCircularPool__sinit: BOOLEAN;
  BasicWeaponPartCircularPool__sv_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL*: Object;
PROCEDURE BasicWeaponPartCircularPool__sget_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL*(): Object; BEGIN BasicWeaponPartCircularPool__clinit(); RETURN BasicWeaponPartCircularPool__sv_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL END BasicWeaponPartCircularPool__sget_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL;
PROCEDURE BasicWeaponPartCircularPool__sset_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL*(v: Object): Object; BEGIN BasicWeaponPartCircularPool__clinit(); BasicWeaponPartCircularPool__sv_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL := v; RETURN v END BasicWeaponPartCircularPool__sset_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL;
PROCEDURE BasicWeaponPartCircularPool__clinit*();
BEGIN
    IF BasicWeaponPartCircularPool__sinit THEN RETURN END;
    BasicWeaponPartCircularPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicWeaponPartCircularPool__sv_NULL_BASIC_WEAPON_PART_CIRCULAR_POOL := BasicWeaponPartCircularPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPartCircularPool__clinit;
PROCEDURE BasicWeaponPartCircularPool__initFields*(this: BasicWeaponPartCircularPool);
BEGIN
    this.f_basicWeaponPart := BasicWeaponPart__sget_NULL_BASIC_WEAPON_PART();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPartCircularPool__initFields;
PROCEDURE BasicWeaponPartCircularPool__init_0__p*(this: BasicWeaponPartCircularPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWeaponPartCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPartCircularPool__init_0__p;
PROCEDURE BasicWeaponPartCircularPool__new_0__p*(): Object;
  VAR this: BasicWeaponPartCircularPool;
BEGIN
    BasicWeaponPartCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWeaponPartCircularPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWeaponPartCircularPool__new_0__p;
PROCEDURE (VAR this: BasicWeaponPartCircularPoolDesc) m_init_1__pO_rV*(l_basicWeaponPartFactoryInterface: Object), EXTENSIBLE;
BEGIN
        this.f_basicWeaponPart := jm_getInstance_0__h__cBasicWeaponPartFactoryInterface(l_basicWeaponPartFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: BasicWeaponPartCircularPoolDesc) m_getInstance_4__pOOOO_rO*(l_sourceLayerInterface: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object): Object, EXTENSIBLE;
BEGIN
        jm_init_4__hOOOO__cBasicWeaponPart(this.f_basicWeaponPart, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_basicWeaponPart;
    RETURN NIL;
END m_getInstance_4__pOOOO_rO;

