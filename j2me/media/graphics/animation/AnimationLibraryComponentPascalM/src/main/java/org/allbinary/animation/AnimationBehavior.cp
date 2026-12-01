(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass AnimationBehavior extends Object*)
TYPE
  AnimationBehavior* = POINTER TO AnimationBehaviorDesc;
  AnimationBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AnimationBehavior__sinit: BOOLEAN;
  AnimationBehavior__sv_instance*: Object;
PROCEDURE AnimationBehavior__sget_instance*(): Object; BEGIN AnimationBehavior__clinit(); RETURN AnimationBehavior__sv_instance END AnimationBehavior__sget_instance;
PROCEDURE AnimationBehavior__sset_instance*(v: Object): Object; BEGIN AnimationBehavior__clinit(); AnimationBehavior__sv_instance := v; RETURN v END AnimationBehavior__sset_instance;
PROCEDURE AnimationBehavior__clinit*();
BEGIN
    IF AnimationBehavior__sinit THEN RETURN END;
    AnimationBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnimationBehavior__sv_instance := AnimationBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationBehavior__clinit;
PROCEDURE AnimationBehavior__initFields*(this: AnimationBehavior);
BEGIN
END AnimationBehavior__initFields;
PROCEDURE AnimationBehavior__init_0__p*(this: AnimationBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationBehavior__init_0__p;
PROCEDURE AnimationBehavior__new_0__p*(): Object;
  VAR this: AnimationBehavior;
BEGIN
    AnimationBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationBehavior__new_0__p;
PROCEDURE AnimationBehavior__s_getInstance_0__p*(): Object;
BEGIN
    AnimationBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnimationBehavior__sget_instance();
    RETURN NIL;
END AnimationBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: AnimationBehaviorDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;

