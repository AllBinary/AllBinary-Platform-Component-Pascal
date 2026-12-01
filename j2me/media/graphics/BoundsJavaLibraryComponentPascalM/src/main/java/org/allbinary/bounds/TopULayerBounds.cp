(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bounds*)

(*jclass TopULayerBounds extends LayerBounds*)
TYPE
  TopULayerBounds* = POINTER TO TopULayerBoundsDesc;
  TopULayerBoundsDesc* = EXTENSIBLE RECORD (LayerBoundsDesc)
  END;
VAR
  TopULayerBounds__sinit: BOOLEAN;
PROCEDURE TopULayerBounds__clinit*();
BEGIN
    IF TopULayerBounds__sinit THEN RETURN END;
    TopULayerBounds__sinit := TRUE;
    LayerBounds__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopULayerBounds__clinit;
PROCEDURE TopULayerBounds__initFields*(this: TopULayerBounds);
BEGIN
END TopULayerBounds__initFields;
PROCEDURE TopULayerBounds__init_1__pO*(this: TopULayerBounds; l_rectangle: Object);
BEGIN
        LayerBounds__init_1__hO(this, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        TopULayerBounds__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TopULayerBounds__init_1__pO;
PROCEDURE TopULayerBounds__new_1__pO*(l_rectangle: Object): Object;
  VAR this: TopULayerBounds;
BEGIN
    TopULayerBounds__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopULayerBounds__init_1__pO(this, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopULayerBounds__new_1__pO;
PROCEDURE (VAR this: TopULayerBoundsDesc) m_visit_1__pO_rV*(l_boundsVisitorInterface: Object), EXTENSIBLE;
BEGIN
        IF (jm_getX_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface) > jm_getMaxX_0__h__cRectangle(this.f_rectangle)) THEN
            jm_maxX_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getX_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface) < jm_getX_0__h__cGPoint(jm_getPoint_0__h__cRectangle(this.f_rectangle))) THEN
            jm_minX_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getY_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface) < jm_getY_0__h__cGPoint(jm_getPoint_0__h__cRectangle(this.f_rectangle))) THEN
            jm_minY_0__h__cBoundsVisitorInterface(l_boundsVisitorInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

