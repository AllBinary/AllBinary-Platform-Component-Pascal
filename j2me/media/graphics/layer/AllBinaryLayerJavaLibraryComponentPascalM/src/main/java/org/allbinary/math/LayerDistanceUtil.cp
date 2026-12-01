(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass LayerDistanceUtil extends Object*)
TYPE
  LayerDistanceUtil* = POINTER TO LayerDistanceUtilDesc;
  LayerDistanceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_mathUtil*: Object;
  END;
VAR
  LayerDistanceUtil__sinit: BOOLEAN;
  LayerDistanceUtil__sv_instance*: Object;
PROCEDURE LayerDistanceUtil__sget_instance*(): Object; BEGIN LayerDistanceUtil__clinit(); RETURN LayerDistanceUtil__sv_instance END LayerDistanceUtil__sget_instance;
PROCEDURE LayerDistanceUtil__sset_instance*(v: Object): Object; BEGIN LayerDistanceUtil__clinit(); LayerDistanceUtil__sv_instance := v; RETURN v END LayerDistanceUtil__sset_instance;
PROCEDURE LayerDistanceUtil__clinit*();
BEGIN
    IF LayerDistanceUtil__sinit THEN RETURN END;
    LayerDistanceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerDistanceUtil__sv_instance := LayerDistanceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerDistanceUtil__clinit;
PROCEDURE LayerDistanceUtil__initFields*(this: LayerDistanceUtil);
BEGIN
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerDistanceUtil__initFields;
PROCEDURE LayerDistanceUtil__init_0__p*(this: LayerDistanceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerDistanceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerDistanceUtil__init_0__p;
PROCEDURE LayerDistanceUtil__new_0__p*(): Object;
  VAR this: LayerDistanceUtil;
BEGIN
    LayerDistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerDistanceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerDistanceUtil__new_0__p;
PROCEDURE LayerDistanceUtil__s_getInstance_0__p*(): Object;
BEGIN
    LayerDistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LayerDistanceUtil__sget_instance();
    RETURN NIL;
END LayerDistanceUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LayerDistanceUtilDesc) m_getDistance_2__pOO_rI*(l_layerInterface: Object; l_layerInterface2: Object): INTEGER, EXTENSIBLE;
  VAR
    l_dx: INTEGER;
    l_dy: INTEGER;
BEGIN
        l_dx := (((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_layerInterface))) - ((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface2) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_layerInterface2))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dy := (((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_layerInterface))) - ((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface2) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_layerInterface2))));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_sqrt_1__hI__cMathUtil(this.f_mathUtil, (((l_dx * l_dx)) + ((l_dy * l_dy))));
    RETURN 0;
END m_getDistance_2__pOO_rI;
PROCEDURE (VAR this: LayerDistanceUtilDesc) m_getDistance3D_2__pOO_rI*(l_layerInterface: Object; l_layerInterface2: Object): INTEGER, EXTENSIBLE;
  VAR
    l_dx: INTEGER;
    l_dy: INTEGER;
    l_dz: INTEGER;
BEGIN
        l_dx := (((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_layerInterface))) - ((jm_getXP_0__h__cAllBinaryLayer(l_layerInterface2) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_layerInterface2))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dy := (((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_layerInterface))) - ((jm_getYP_0__h__cAllBinaryLayer(l_layerInterface2) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_layerInterface2))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dz := (((jm_getZP_0__h__cAllBinaryLayer(l_layerInterface) + jm_getHalfDepth_0__h__cAllBinaryLayer(l_layerInterface))) - ((jm_getZP_0__h__cAllBinaryLayer(l_layerInterface2) + jm_getHalfDepth_0__h__cAllBinaryLayer(l_layerInterface2))));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_sqrt_1__hI__cMathUtil(this.f_mathUtil, ((((l_dx * l_dx)) + ((l_dy * l_dy))) + ((l_dz * l_dz))));
    RETURN 0;
END m_getDistance3D_2__pOO_rI;
PROCEDURE (VAR this: LayerDistanceUtilDesc) m_getDistanceAt_2__pOO_rI*(l_layerInterface: Object; l_point: Object): INTEGER, EXTENSIBLE;
  VAR
    l_dx: INTEGER;
    l_dy: INTEGER;
BEGIN
        l_dx := (jm_getXP_0__h__cAllBinaryLayer(l_layerInterface) - jm_getX_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dy := (jm_getYP_0__h__cAllBinaryLayer(l_layerInterface) - jm_getY_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_sqrt_1__hI__cMathUtil(this.f_mathUtil, (((l_dx * l_dx)) + ((l_dy * l_dy))));
    RETURN 0;
END m_getDistanceAt_2__pOO_rI;

