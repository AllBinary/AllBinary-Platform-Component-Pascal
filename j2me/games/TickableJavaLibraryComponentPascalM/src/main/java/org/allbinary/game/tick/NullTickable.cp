(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tick*)

(*jclass NullTickable extends Object implements TickableInterface*)
TYPE
  NullTickable* = POINTER TO NullTickableDesc;
  NullTickableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  NullTickable__sinit: BOOLEAN;
  NullTickable__sv_SINGLETON*: Object;
PROCEDURE NullTickable__sget_SINGLETON*(): Object; BEGIN NullTickable__clinit(); RETURN NullTickable__sv_SINGLETON END NullTickable__sget_SINGLETON;
PROCEDURE NullTickable__sset_SINGLETON*(v: Object): Object; BEGIN NullTickable__clinit(); NullTickable__sv_SINGLETON := v; RETURN v END NullTickable__sset_SINGLETON;
PROCEDURE NullTickable__clinit*();
BEGIN
    IF NullTickable__sinit THEN RETURN END;
    NullTickable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullTickable__sv_SINGLETON := NullTickable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullTickable__clinit;
PROCEDURE NullTickable__initFields*(this: NullTickable);
BEGIN
    this.f_NAME := jr_str("NulLTickable");
    IF jr_exc # NIL THEN RETURN END;
END NullTickable__initFields;
PROCEDURE NullTickable__init_0__p*(this: NullTickable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullTickable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullTickable__init_0__p;
PROCEDURE NullTickable__new_0__p*(): Object;
  VAR this: NullTickable;
BEGIN
    NullTickable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullTickable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullTickable__new_0__p;
PROCEDURE NullTickable__s_getInstance_0__p*(): Object;
BEGIN
    NullTickable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullTickable__sget_SINGLETON();
    RETURN NIL;
END NullTickable__s_getInstance_0__p;
PROCEDURE (VAR this: NullTickableDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: NullTickableDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_NAME;
    RETURN NIL;
END m_getName_0__p_rT;

