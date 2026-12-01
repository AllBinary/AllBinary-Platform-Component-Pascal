(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LockableFeatureFactory extends Object*)
TYPE
  LockableFeatureFactory* = POINTER TO LockableFeatureFactoryDesc;
  LockableFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  LockableFeatureFactory__sinit: BOOLEAN;
  LockableFeatureFactory__sv_instance*: Object;
PROCEDURE LockableFeatureFactory__sget_instance*(): Object; BEGIN LockableFeatureFactory__clinit(); RETURN LockableFeatureFactory__sv_instance END LockableFeatureFactory__sget_instance;
PROCEDURE LockableFeatureFactory__sset_instance*(v: Object): Object; BEGIN LockableFeatureFactory__clinit(); LockableFeatureFactory__sv_instance := v; RETURN v END LockableFeatureFactory__sset_instance;
PROCEDURE LockableFeatureFactory__clinit*();
BEGIN
    IF LockableFeatureFactory__sinit THEN RETURN END;
    LockableFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LockableFeatureFactory__sv_instance := LockableFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LockableFeatureFactory__clinit;
PROCEDURE LockableFeatureFactory__initFields*(this: LockableFeatureFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LockableFeatureFactory__initFields;
PROCEDURE LockableFeatureFactory__init_0__p*(this: LockableFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LockableFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LockableFeatureFactory__init_0__p;
PROCEDURE LockableFeatureFactory__new_0__p*(): Object;
  VAR this: LockableFeatureFactory;
BEGIN
    LockableFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LockableFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LockableFeatureFactory__new_0__p;
PROCEDURE LockableFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    LockableFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LockableFeatureFactory__sget_instance();
    RETURN NIL;
END LockableFeatureFactory__s_getInstance_0__p;
PROCEDURE (VAR this: LockableFeatureFactoryDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

