(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass SourceCollisionHelper extends CollisionHelper*)
TYPE
  SourceCollisionHelper* = POINTER TO SourceCollisionHelperDesc;
  SourceCollisionHelperDesc* = EXTENSIBLE RECORD (CollisionHelperDesc)
  END;
VAR
  SourceCollisionHelper__sinit: BOOLEAN;
PROCEDURE SourceCollisionHelper__clinit*();
BEGIN
    IF SourceCollisionHelper__sinit THEN RETURN END;
    SourceCollisionHelper__sinit := TRUE;
    CollisionHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SourceCollisionHelper__clinit;
PROCEDURE SourceCollisionHelper__initFields*(this: SourceCollisionHelper);
BEGIN
END SourceCollisionHelper__initFields;
PROCEDURE SourceCollisionHelper__init_1__pO*(this: SourceCollisionHelper; l_layerInterface: Object);
BEGIN
        CollisionHelper__init_1__hO(this, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        SourceCollisionHelper__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SourceCollisionHelper__init_1__pO;
PROCEDURE SourceCollisionHelper__new_1__pO*(l_layerInterface: Object): Object;
  VAR this: SourceCollisionHelper;
BEGIN
    SourceCollisionHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SourceCollisionHelper__init_1__pO(this, l_layerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SourceCollisionHelper__new_1__pO;
PROCEDURE (VAR this: SourceCollisionHelperDesc) m_isCollidable_1__pO_rZ*(l_layerInterface_j1: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_sourceLayerInterface # l_layerInterface_j1) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollidable_1__pO_rZ;

