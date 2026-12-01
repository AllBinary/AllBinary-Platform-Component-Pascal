(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollisionHelper extends Object*)
TYPE
  CollisionHelper* = POINTER TO CollisionHelperDesc;
  CollisionHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_sourceLayerInterface*: Object;
  END;
VAR
  CollisionHelper__sinit: BOOLEAN;
PROCEDURE CollisionHelper__clinit*();
BEGIN
    IF CollisionHelper__sinit THEN RETURN END;
    CollisionHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollisionHelper__clinit;
PROCEDURE CollisionHelper__initFields*(this: CollisionHelper);
BEGIN
END CollisionHelper__initFields;
PROCEDURE CollisionHelper__init_1__pO*(this: CollisionHelper; l_sourceLayerInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollisionHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_sourceLayerInterface := l_sourceLayerInterface;
END CollisionHelper__init_1__pO;
PROCEDURE CollisionHelper__new_1__pO*(l_sourceLayerInterface: Object): Object;
  VAR this: CollisionHelper;
BEGIN
    CollisionHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollisionHelper__init_1__pO(this, l_sourceLayerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollisionHelper__new_1__pO;
PROCEDURE (VAR this: CollisionHelperDesc) m_isCollidable_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isCollidable_1__pO_rZ;
PROCEDURE (VAR this: CollisionHelperDesc) m_getOwnerLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sourceLayerInterface;
    RETURN NIL;
END m_getOwnerLayerInterface_0__p_rO;
PROCEDURE (VAR this: CollisionHelperDesc) m_setOwnerLayerInterface_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_sourceLayerInterface := l_sourceLayerInterface;
END m_setOwnerLayerInterface_1__pO_rV;

