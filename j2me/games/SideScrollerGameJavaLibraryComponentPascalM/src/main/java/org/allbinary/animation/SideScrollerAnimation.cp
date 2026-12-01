(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass SideScrollerAnimation extends Object*)
TYPE
  SideScrollerAnimation* = POINTER TO SideScrollerAnimationDesc;
  SideScrollerAnimationDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SideScrollerAnimation__sinit: BOOLEAN;
PROCEDURE SideScrollerAnimation__clinit*();
BEGIN
    IF SideScrollerAnimation__sinit THEN RETURN END;
    SideScrollerAnimation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SideScrollerAnimation__clinit;
PROCEDURE SideScrollerAnimation__initFields*(this: SideScrollerAnimation);
BEGIN
END SideScrollerAnimation__initFields;
PROCEDURE SideScrollerAnimation__init_0__p*(this: SideScrollerAnimation);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SideScrollerAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SideScrollerAnimation__init_0__p;
PROCEDURE SideScrollerAnimation__new_0__p*(): Object;
  VAR this: SideScrollerAnimation;
BEGIN
    SideScrollerAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SideScrollerAnimation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SideScrollerAnimation__new_0__p;
PROCEDURE (VAR this: SideScrollerAnimationDesc) m_jump_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_jump_0__p_rV;
PROCEDURE (VAR this: SideScrollerAnimationDesc) m_walk_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_walk_0__p_rV;
PROCEDURE (VAR this: SideScrollerAnimationDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;
PROCEDURE (VAR this: SideScrollerAnimationDesc) m_crouch_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_crouch_0__p_rV;

