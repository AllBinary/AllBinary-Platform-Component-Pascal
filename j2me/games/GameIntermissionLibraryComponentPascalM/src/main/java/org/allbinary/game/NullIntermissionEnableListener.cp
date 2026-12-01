(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass NullIntermissionEnableListener extends Object implements IntermissionEnableListenerInterface*)
TYPE
  NullIntermissionEnableListener* = POINTER TO NullIntermissionEnableListenerDesc;
  NullIntermissionEnableListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullIntermissionEnableListener__sinit: BOOLEAN;
  NullIntermissionEnableListener__sv_SINGLETON*: Object;
PROCEDURE NullIntermissionEnableListener__sget_SINGLETON*(): Object; BEGIN NullIntermissionEnableListener__clinit(); RETURN NullIntermissionEnableListener__sv_SINGLETON END NullIntermissionEnableListener__sget_SINGLETON;
PROCEDURE NullIntermissionEnableListener__sset_SINGLETON*(v: Object): Object; BEGIN NullIntermissionEnableListener__clinit(); NullIntermissionEnableListener__sv_SINGLETON := v; RETURN v END NullIntermissionEnableListener__sset_SINGLETON;
PROCEDURE NullIntermissionEnableListener__clinit*();
BEGIN
    IF NullIntermissionEnableListener__sinit THEN RETURN END;
    NullIntermissionEnableListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullIntermissionEnableListener__sv_SINGLETON := NullIntermissionEnableListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullIntermissionEnableListener__clinit;
PROCEDURE NullIntermissionEnableListener__initFields*(this: NullIntermissionEnableListener);
BEGIN
END NullIntermissionEnableListener__initFields;
PROCEDURE NullIntermissionEnableListener__s_getInstance_0__p*(): Object;
BEGIN
    NullIntermissionEnableListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullIntermissionEnableListener__sget_SINGLETON();
    RETURN NIL;
END NullIntermissionEnableListener__s_getInstance_0__p;
PROCEDURE NullIntermissionEnableListener__init_0__p*(this: NullIntermissionEnableListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullIntermissionEnableListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullIntermissionEnableListener__init_0__p;
PROCEDURE NullIntermissionEnableListener__new_0__p*(): Object;
  VAR this: NullIntermissionEnableListener;
BEGIN
    NullIntermissionEnableListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullIntermissionEnableListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullIntermissionEnableListener__new_0__p;
PROCEDURE (VAR this: NullIntermissionEnableListenerDesc) m_notifyIntermission_1__pZ_rV*(l_enable: BOOLEAN), EXTENSIBLE;
BEGIN
END m_notifyIntermission_1__pZ_rV;

