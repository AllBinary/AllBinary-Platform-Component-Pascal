(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.destroy*)

(*jclass DestroyableBaseBehavior extends Object implements DestroyableInterface*)
TYPE
  DestroyableBaseBehavior* = POINTER TO DestroyableBaseBehaviorDesc;
  DestroyableBaseBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DestroyableBaseBehavior__sinit: BOOLEAN;
  DestroyableBaseBehavior__sv_instance*: Object;
PROCEDURE DestroyableBaseBehavior__sget_instance*(): Object; BEGIN DestroyableBaseBehavior__clinit(); RETURN DestroyableBaseBehavior__sv_instance END DestroyableBaseBehavior__sget_instance;
PROCEDURE DestroyableBaseBehavior__sset_instance*(v: Object): Object; BEGIN DestroyableBaseBehavior__clinit(); DestroyableBaseBehavior__sv_instance := v; RETURN v END DestroyableBaseBehavior__sset_instance;
PROCEDURE DestroyableBaseBehavior__clinit*();
BEGIN
    IF DestroyableBaseBehavior__sinit THEN RETURN END;
    DestroyableBaseBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DestroyableBaseBehavior__sv_instance := DestroyableBaseBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DestroyableBaseBehavior__clinit;
PROCEDURE DestroyableBaseBehavior__initFields*(this: DestroyableBaseBehavior);
BEGIN
END DestroyableBaseBehavior__initFields;
PROCEDURE DestroyableBaseBehavior__init_0__p*(this: DestroyableBaseBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DestroyableBaseBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DestroyableBaseBehavior__init_0__p;
PROCEDURE DestroyableBaseBehavior__new_0__p*(): Object;
  VAR this: DestroyableBaseBehavior;
BEGIN
    DestroyableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DestroyableBaseBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DestroyableBaseBehavior__new_0__p;
PROCEDURE DestroyableBaseBehavior__s_getInstance_0__p*(): Object;
BEGIN
    DestroyableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DestroyableBaseBehavior__sget_instance();
    RETURN NIL;
END DestroyableBaseBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: DestroyableBaseBehaviorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: DestroyableBaseBehaviorDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: DestroyableBaseBehaviorDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setDestroyed_1__pZ_rV;

