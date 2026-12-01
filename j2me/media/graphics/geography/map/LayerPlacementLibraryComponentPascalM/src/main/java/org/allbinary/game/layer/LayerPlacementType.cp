(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LayerPlacementType extends Object*)
TYPE
  LayerPlacementType* = POINTER TO LayerPlacementTypeDesc;
  LayerPlacementTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_type*: INTEGER;
  END;
VAR
  LayerPlacementType__sinit: BOOLEAN;
PROCEDURE LayerPlacementType__clinit*();
BEGIN
    IF LayerPlacementType__sinit THEN RETURN END;
    LayerPlacementType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacementType__clinit;
PROCEDURE LayerPlacementType__initFields*(this: LayerPlacementType);
BEGIN
END LayerPlacementType__initFields;
PROCEDURE LayerPlacementType__init_1__pI*(this: LayerPlacementType; l_type: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerPlacementType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_type := l_type;
END LayerPlacementType__init_1__pI;
PROCEDURE LayerPlacementType__new_1__pI*(l_type: INTEGER): Object;
  VAR this: LayerPlacementType;
BEGIN
    LayerPlacementType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerPlacementType__init_1__pI(this, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerPlacementType__new_1__pI;
PROCEDURE (VAR this: LayerPlacementTypeDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: LayerPlacementTypeDesc) m_setType_1__pI_rV*(l_type: INTEGER), EXTENSIBLE;
BEGIN
        this.f_type := l_type;
END m_setType_1__pI_rV;

