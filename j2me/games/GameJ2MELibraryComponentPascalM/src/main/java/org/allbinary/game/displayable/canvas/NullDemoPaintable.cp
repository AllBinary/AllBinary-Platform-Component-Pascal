(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullDemoPaintable extends Object implements DemoPaintableInterface*)
TYPE
  NullDemoPaintable* = POINTER TO NullDemoPaintableDesc;
  NullDemoPaintableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullDemoPaintable__sinit: BOOLEAN;
  NullDemoPaintable__sv_NULL_DEMO_PAINTABLE*: Object;
PROCEDURE NullDemoPaintable__sget_NULL_DEMO_PAINTABLE*(): Object; BEGIN NullDemoPaintable__clinit(); RETURN NullDemoPaintable__sv_NULL_DEMO_PAINTABLE END NullDemoPaintable__sget_NULL_DEMO_PAINTABLE;
PROCEDURE NullDemoPaintable__sset_NULL_DEMO_PAINTABLE*(v: Object): Object; BEGIN NullDemoPaintable__clinit(); NullDemoPaintable__sv_NULL_DEMO_PAINTABLE := v; RETURN v END NullDemoPaintable__sset_NULL_DEMO_PAINTABLE;
PROCEDURE NullDemoPaintable__clinit*();
BEGIN
    IF NullDemoPaintable__sinit THEN RETURN END;
    NullDemoPaintable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullDemoPaintable__sv_NULL_DEMO_PAINTABLE := NullDemoPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullDemoPaintable__clinit;
PROCEDURE NullDemoPaintable__initFields*(this: NullDemoPaintable);
BEGIN
END NullDemoPaintable__initFields;
PROCEDURE NullDemoPaintable__init_0__p*(this: NullDemoPaintable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullDemoPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullDemoPaintable__init_0__p;
PROCEDURE NullDemoPaintable__new_0__p*(): Object;
  VAR this: NullDemoPaintable;
BEGIN
    NullDemoPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullDemoPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullDemoPaintable__new_0__p;
PROCEDURE (VAR this: NullDemoPaintableDesc) m_showGamePaintable_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_showGamePaintable_0__p_rV;

