(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LinePathAnimation extends Object*)
TYPE
  LinePathAnimation* = POINTER TO LinePathAnimationDesc;
  LinePathAnimationDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LinePathAnimation__sinit: BOOLEAN;
  LinePathAnimation__sv_instance*: Object;
PROCEDURE LinePathAnimation__sget_instance*(): Object; BEGIN LinePathAnimation__clinit(); RETURN LinePathAnimation__sv_instance END LinePathAnimation__sget_instance;
PROCEDURE LinePathAnimation__sset_instance*(v: Object): Object; BEGIN LinePathAnimation__clinit(); LinePathAnimation__sv_instance := v; RETURN v END LinePathAnimation__sset_instance;
PROCEDURE LinePathAnimation__clinit*();
BEGIN
    IF LinePathAnimation__sinit THEN RETURN END;
    LinePathAnimation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LinePathAnimation__sv_instance := LinePathAnimation__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LinePathAnimation__clinit;
PROCEDURE LinePathAnimation__initFields*(this: LinePathAnimation);
BEGIN
END LinePathAnimation__initFields;
PROCEDURE LinePathAnimation__init_0__p*(this: LinePathAnimation);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinePathAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LinePathAnimation__init_0__p;
PROCEDURE LinePathAnimation__new_0__p*(): Object;
  VAR this: LinePathAnimation;
BEGIN
    LinePathAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LinePathAnimation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LinePathAnimation__new_0__p;
PROCEDURE LinePathAnimation__s_getInstance_0__p*(): Object;
BEGIN
    LinePathAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LinePathAnimation__sget_instance();
    RETURN NIL;
END LinePathAnimation__s_getInstance_0__p;
PROCEDURE (VAR this: LinePathAnimationDesc) m_paint_4__pOOOO_rV*(l_graphics: Object; l_point: Object; l_nextPoint: Object; l_tiledLayer: Object), EXTENSIBLE;
BEGIN
        jm_drawLine_4__hIIII__cGraphics(l_graphics, jm_getX_0__h__cGPoint(l_nextPoint), jm_getY_0__h__cGPoint(l_nextPoint), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_4__pOOOO_rV;

