(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.graphics.hud*)

(*jclass HudGraphicsPosition extends Object*)
TYPE
  HudGraphicsPosition* = POINTER TO HudGraphicsPositionDesc;
  HudGraphicsPositionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_anchor*: INTEGER;
    f_point*: Object;
  END;
VAR
  HudGraphicsPosition__sinit: BOOLEAN;
  HudGraphicsPosition__sv_NULL_HUD_GRAPHICS_POSITION*: Object;
PROCEDURE HudGraphicsPosition__sget_NULL_HUD_GRAPHICS_POSITION*(): Object; BEGIN HudGraphicsPosition__clinit(); RETURN HudGraphicsPosition__sv_NULL_HUD_GRAPHICS_POSITION END HudGraphicsPosition__sget_NULL_HUD_GRAPHICS_POSITION;
PROCEDURE HudGraphicsPosition__sset_NULL_HUD_GRAPHICS_POSITION*(v: Object): Object; BEGIN HudGraphicsPosition__clinit(); HudGraphicsPosition__sv_NULL_HUD_GRAPHICS_POSITION := v; RETURN v END HudGraphicsPosition__sset_NULL_HUD_GRAPHICS_POSITION;
PROCEDURE HudGraphicsPosition__clinit*();
BEGIN
    IF HudGraphicsPosition__sinit THEN RETURN END;
    HudGraphicsPosition__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HudGraphicsPosition__sv_NULL_HUD_GRAPHICS_POSITION := HudGraphicsPosition__new_2__hOI(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 9);
    IF jr_exc # NIL THEN RETURN END;
END HudGraphicsPosition__clinit;
PROCEDURE HudGraphicsPosition__initFields*(this: HudGraphicsPosition);
BEGIN
    this.f_point := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END HudGraphicsPosition__initFields;
PROCEDURE HudGraphicsPosition__init_2__pOI*(this: HudGraphicsPosition; l_point: Object; l_anchor: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HudGraphicsPosition__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        HudGraphicsPosition__u_setAnchor_1__hI(this, l_anchor);
        IF jr_exc # NIL THEN RETURN END;
        HudGraphicsPosition__u_setPoint_1__hO(this, l_point);
        IF jr_exc # NIL THEN RETURN END;
END HudGraphicsPosition__init_2__pOI;
PROCEDURE HudGraphicsPosition__new_2__pOI*(l_point: Object; l_anchor: INTEGER): Object;
  VAR this: HudGraphicsPosition;
BEGIN
    HudGraphicsPosition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HudGraphicsPosition__init_2__pOI(this, l_point, l_anchor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HudGraphicsPosition__new_2__pOI;
PROCEDURE (VAR this: HudGraphicsPositionDesc) m_getAnchor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_anchor;
    RETURN 0;
END m_getAnchor_0__p_rI;
PROCEDURE (VAR this: HudGraphicsPositionDesc) m_setAnchor_1__pI_rV*(l_anchor: INTEGER), EXTENSIBLE;
BEGIN
        this.f_anchor := l_anchor;
END m_setAnchor_1__pI_rV;
PROCEDURE (VAR this: HudGraphicsPositionDesc) m_getPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_0__p_rO;
PROCEDURE (VAR this: HudGraphicsPositionDesc) m_setPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        this.f_point := l_point;
END m_setPoint_1__pO_rV;

