(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer.relationship*)

(*jclass RelativeLayerRelationship extends RelativeRelationship*)
TYPE
  RelativeLayerRelationship* = POINTER TO RelativeLayerRelationshipDesc;
  RelativeLayerRelationshipDesc* = EXTENSIBLE RECORD (RelativeRelationshipDesc)
    f_layer*: Object;
  END;
VAR
  RelativeLayerRelationship__sinit: BOOLEAN;
PROCEDURE RelativeLayerRelationship__clinit*();
BEGIN
    IF RelativeLayerRelationship__sinit THEN RETURN END;
    RelativeLayerRelationship__sinit := TRUE;
    RelativeRelationship__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RelativeLayerRelationship__clinit;
PROCEDURE RelativeLayerRelationship__initFields*(this: RelativeLayerRelationship);
BEGIN
    this.f_layer := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END RelativeLayerRelationship__initFields;
PROCEDURE RelativeLayerRelationship__init_3__pOOO*(this: RelativeLayerRelationship; l_layer: Object; l_point: Object; l_typesAllowedList: Object);
BEGIN
        RelativeRelationship__init_2__hOO(this, l_point, l_typesAllowedList);
        IF jr_exc # NIL THEN RETURN END;
        RelativeLayerRelationship__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_layer := l_layer;
END RelativeLayerRelationship__init_3__pOOO;
PROCEDURE RelativeLayerRelationship__new_3__pOOO*(l_layer: Object; l_point: Object; l_typesAllowedList: Object): Object;
  VAR this: RelativeLayerRelationship;
BEGIN
    RelativeLayerRelationship__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RelativeLayerRelationship__init_3__pOOO(this, l_layer, l_point, l_typesAllowedList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RelativeLayerRelationship__new_3__pOOO;
PROCEDURE (VAR this: RelativeLayerRelationshipDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_getXP_0__h__cAllBinaryLayer(this.f_layer) + RelativeLayerRelationship__super_getX_0__h(this.jself));
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: RelativeLayerRelationshipDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_getYP_0__h__cAllBinaryLayer(this.f_layer) + RelativeLayerRelationship__super_getY_0__h(this.jself));
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: RelativeLayerRelationshipDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_getZP_0__h__cAllBinaryLayer(this.f_layer) + RelativeLayerRelationship__super_getZ_0__h(this.jself));
    RETURN 0;
END m_getZ_0__p_rI;

