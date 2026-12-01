(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.weapon.mine*)

(*jclass MineWeaponResources extends BasicGameResources*)
TYPE
  MineWeaponResources* = POINTER TO MineWeaponResourcesDesc;
  MineWeaponResourcesDesc* = EXTENSIBLE RECORD (BasicGameResourcesDesc)
    f_DROP_TEXT_RESOURCE*: Object;
    f_DROP_RESOURCE*: Object;
    f_DROP_ICON_RESOURCE*: Object;
  END;
VAR
  MineWeaponResources__sinit: BOOLEAN;
  MineWeaponResources__sv_instance*: Object;
PROCEDURE MineWeaponResources__sget_instance*(): Object; BEGIN MineWeaponResources__clinit(); RETURN MineWeaponResources__sv_instance END MineWeaponResources__sget_instance;
PROCEDURE MineWeaponResources__sset_instance*(v: Object): Object; BEGIN MineWeaponResources__clinit(); MineWeaponResources__sv_instance := v; RETURN v END MineWeaponResources__sset_instance;
PROCEDURE MineWeaponResources__clinit*();
BEGIN
    IF MineWeaponResources__sinit THEN RETURN END;
    MineWeaponResources__sinit := TRUE;
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MineWeaponResources__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END MineWeaponResources__clinit;
PROCEDURE MineWeaponResources__initFields*(this: MineWeaponResources);
BEGIN
    this.f_DROP_TEXT_RESOURCE := jr_str("/mine_drop_text_20_by_20.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROP_RESOURCE := jr_str("/mine_drop_20_by_20.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROP_ICON_RESOURCE := jr_str("/mine_drop_icon_20_by_20.png");
    IF jr_exc # NIL THEN RETURN END;
END MineWeaponResources__initFields;
PROCEDURE MineWeaponResources__s_getInstance_0__p*(): Object;
BEGIN
    MineWeaponResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (MineWeaponResources__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(MineWeaponResources__sget_instance(), MineWeaponResources__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_MineWeaponResources(MineWeaponResources__sget_instance());
    RETURN NIL;
END MineWeaponResources__s_getInstance_0__p;
PROCEDURE MineWeaponResources__init_0__p*(this: MineWeaponResources);
  VAR
    l_ROOT: Object;
    l_SMALL: Object;
    l_MEDIUM: Object;
    l_SIZE_FOUR: Object;
    l_SIZE_FIVE: Object;
    l_SIZE_SIX: Object;
    l_SIZE: JObjArray;
BEGIN
    BasicGameResources__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MineWeaponResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_ROOT := jr_str("/mine");
        IF jr_exc # NIL THEN RETURN END;
        l_SMALL := jr_str("_20_by_20.png");
        IF jr_exc # NIL THEN RETURN END;
        l_MEDIUM := l_SMALL;
        l_SIZE_FOUR := l_SMALL;
        l_SIZE_FIVE := l_SMALL;
        l_SIZE_SIX := l_SMALL;
        l_SIZE := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, l_SMALL), 1, l_MEDIUM), 2, l_SIZE_FOUR), 3, l_SIZE_FIVE), 4, l_SIZE_SIX);
        IF jr_exc # NIL THEN RETURN END;
        MineWeaponResources__super_init_2__hTAT(this, l_ROOT, l_SIZE);
        IF jr_exc # NIL THEN RETURN END;
END MineWeaponResources__init_0__p;
PROCEDURE MineWeaponResources__new_0__p*(): Object;
  VAR this: MineWeaponResources;
BEGIN
    MineWeaponResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MineWeaponResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MineWeaponResources__new_0__p;

