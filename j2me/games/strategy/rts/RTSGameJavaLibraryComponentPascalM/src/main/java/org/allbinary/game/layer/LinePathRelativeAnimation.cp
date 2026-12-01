(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LinePathRelativeAnimation extends LinePathAnimation*)
TYPE
  LinePathRelativeAnimation* = POINTER TO LinePathRelativeAnimationDesc;
  LinePathRelativeAnimationDesc* = EXTENSIBLE RECORD (LinePathAnimationDesc)
  END;
VAR
  LinePathRelativeAnimation__sinit: BOOLEAN;
  LinePathRelativeAnimation__sv_instanceC*: Object;
PROCEDURE LinePathRelativeAnimation__sget_instanceC*(): Object; BEGIN LinePathRelativeAnimation__clinit(); RETURN LinePathRelativeAnimation__sv_instanceC END LinePathRelativeAnimation__sget_instanceC;
PROCEDURE LinePathRelativeAnimation__sset_instanceC*(v: Object): Object; BEGIN LinePathRelativeAnimation__clinit(); LinePathRelativeAnimation__sv_instanceC := v; RETURN v END LinePathRelativeAnimation__sset_instanceC;
PROCEDURE LinePathRelativeAnimation__clinit*();
BEGIN
    IF LinePathRelativeAnimation__sinit THEN RETURN END;
    LinePathRelativeAnimation__sinit := TRUE;
    LinePathAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LinePathRelativeAnimation__sv_instanceC := LinePathRelativeAnimation__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LinePathRelativeAnimation__clinit;
PROCEDURE LinePathRelativeAnimation__initFields*(this: LinePathRelativeAnimation);
BEGIN
END LinePathRelativeAnimation__initFields;
PROCEDURE LinePathRelativeAnimation__init_0__p*(this: LinePathRelativeAnimation);
BEGIN
    LinePathAnimation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinePathRelativeAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LinePathRelativeAnimation__init_0__p;
PROCEDURE LinePathRelativeAnimation__new_0__p*(): Object;
  VAR this: LinePathRelativeAnimation;
BEGIN
    LinePathRelativeAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LinePathRelativeAnimation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LinePathRelativeAnimation__new_0__p;
PROCEDURE LinePathRelativeAnimation__s_getInstance_0__p*(): Object;
BEGIN
    LinePathRelativeAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LinePathRelativeAnimation__sget_instanceC();
    RETURN NIL;
END LinePathRelativeAnimation__s_getInstance_0__p;
PROCEDURE (VAR this: LinePathRelativeAnimationDesc) m_paint_4__pOOOO_rV*(l_graphics: Object; l_point: Object; l_nextPoint: Object; l_tiledLayer: Object), EXTENSIBLE;
BEGIN
        jm_drawLine_4__hIIII__cGraphics(l_graphics, (jm_getX_0__h__cGPoint(l_nextPoint) - jm_getXP_0__h__cLayer(l_tiledLayer)), (jm_getY_0__h__cGPoint(l_nextPoint) - jm_getYP_0__h__cLayer(l_tiledLayer)), (jm_getX_0__h__cGPoint(l_point) - jm_getXP_0__h__cLayer(l_tiledLayer)), (jm_getY_0__h__cGPoint(l_point) - jm_getYP_0__h__cLayer(l_tiledLayer)));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_4__pOOOO_rV;

