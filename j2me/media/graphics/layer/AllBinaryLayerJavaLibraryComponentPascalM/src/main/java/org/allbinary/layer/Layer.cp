(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass Layer extends Object*)
TYPE
  Layer* = POINTER TO LayerDesc;
  LayerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_z*: INTEGER;
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_visible*: BOOLEAN;
  END;
VAR
  Layer__sinit: BOOLEAN;
  Layer__sv_ID*: Object;
PROCEDURE Layer__sget_ID*(): Object; BEGIN Layer__clinit(); RETURN Layer__sv_ID END Layer__sget_ID;
PROCEDURE Layer__sset_ID*(v: Object): Object; BEGIN Layer__clinit(); Layer__sv_ID := v; RETURN v END Layer__sset_ID;
PROCEDURE Layer__clinit*();
BEGIN
    IF Layer__sinit THEN RETURN END;
    Layer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Layer__sv_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END Layer__clinit;
PROCEDURE Layer__initFields*(this: Layer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_z := 3;
    this.f_visible := TRUE;
END Layer__initFields;
PROCEDURE Layer__init_2__pII*(this: Layer; l_width: INTEGER; l_height: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Layer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Layer__u_setLayerWidth_1__hI(this, l_width);
        IF jr_exc # NIL THEN RETURN END;
        Layer__u_setLayerHeight_1__hI(this, l_height);
        IF jr_exc # NIL THEN RETURN END;
END Layer__init_2__pII;
PROCEDURE Layer__new_2__pII*(l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: Layer;
BEGIN
    Layer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Layer__init_2__pII(this, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Layer__new_2__pII;
PROCEDURE (VAR this: LayerDesc) m_setPosition_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        this.f_x := l_x;
        this.f_y := l_y;
        this.f_z := l_z;
END m_setPosition_3__pIII_rV;
PROCEDURE (VAR this: LayerDesc) m_moveDXY_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_x := (this.f_x + l_dx);
        IF jr_exc # NIL THEN RETURN END;
        this.f_y := (this.f_y + l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_moveDXY_2__pII_rV;
PROCEDURE (VAR this: LayerDesc) m_moveDXYZ_3__pIII_rV*(l_dx: INTEGER; l_dy: INTEGER; l_dz: INTEGER), EXTENSIBLE;
BEGIN
        this.f_x := (this.f_x + l_dx);
        IF jr_exc # NIL THEN RETURN END;
        this.f_y := (this.f_y + l_dy);
        IF jr_exc # NIL THEN RETURN END;
        this.f_z := (this.f_z + l_dz);
        IF jr_exc # NIL THEN RETURN END;
END m_moveDXYZ_3__pIII_rV;
PROCEDURE (VAR this: LayerDesc) m_getXP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getXP_0__p_rI;
PROCEDURE (VAR this: LayerDesc) m_getYP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getYP_0__p_rI;
PROCEDURE (VAR this: LayerDesc) m_getZP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_z;
    RETURN 0;
END m_getZP_0__p_rI;
PROCEDURE (VAR this: LayerDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: LayerDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: LayerDesc) m_getDepth_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDepth_0__p_rJ;
PROCEDURE (VAR this: LayerDesc) m_setVisible_1__pZ_rV*(l_visible: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_visible := l_visible;
END m_setVisible_1__pZ_rV;
PROCEDURE (VAR this: LayerDesc) m_isVisible_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_visible;
    RETURN FALSE;
END m_isVisible_0__p_rZ;
PROCEDURE (VAR this: LayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_canvasStrings: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_canvasStrings := CanvasStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_NOT_IMPLEMENTED__cCommonStrings(l_commonStrings), this.jself, jgetf_PAINT__cCanvasStrings(l_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: LayerDesc) m_setLayerWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_width < 0) THEN
            jr_throw(IllegalArgumentException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
END m_setLayerWidth_1__pI_rV;
PROCEDURE (VAR this: LayerDesc) m_setLayerHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_height < 0) THEN
            jr_throw(IllegalArgumentException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_height := l_height;
END m_setLayerHeight_1__pI_rV;
PROCEDURE (VAR this: LayerDesc) m_toStringAppend_1__pO_rV*(l_stringBuffer: Object), EXTENSIBLE;
BEGIN
END m_toStringAppend_1__pO_rV;

