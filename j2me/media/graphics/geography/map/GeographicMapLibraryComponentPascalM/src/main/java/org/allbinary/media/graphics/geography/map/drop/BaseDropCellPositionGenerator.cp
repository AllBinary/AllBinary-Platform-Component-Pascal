(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.drop*)

(*jclass BaseDropCellPositionGenerator extends Object implements DropCellPositionGeneratorInterface*)
TYPE
  BaseDropCellPositionGenerator* = POINTER TO BaseDropCellPositionGeneratorDesc;
  BaseDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseDropCellPositionGenerator__sinit: BOOLEAN;
PROCEDURE BaseDropCellPositionGenerator__clinit*();
BEGIN
    IF BaseDropCellPositionGenerator__sinit THEN RETURN END;
    BaseDropCellPositionGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseDropCellPositionGenerator__clinit;
PROCEDURE BaseDropCellPositionGenerator__initFields*(this: BaseDropCellPositionGenerator);
BEGIN
END BaseDropCellPositionGenerator__initFields;
PROCEDURE BaseDropCellPositionGenerator__init_0__p*(this: BaseDropCellPositionGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseDropCellPositionGenerator__init_0__p;
PROCEDURE BaseDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: BaseDropCellPositionGenerator;
BEGIN
    BaseDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseDropCellPositionGenerator__new_0__p;
PROCEDURE (VAR this: BaseDropCellPositionGeneratorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BaseDropCellPositionGeneratorDesc) m_update_2__pOO_rV*(l_allBinaryGameLayerManager: Object; l_geographicMapInterface: Object), EXTENSIBLE;
BEGIN
END m_update_2__pOO_rV;
PROCEDURE (VAR this: BaseDropCellPositionGeneratorDesc) m_isDropAllowedAt_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isDropAllowedAt_1__pO_rZ;
PROCEDURE (VAR this: BaseDropCellPositionGeneratorDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processTick_1__pO_rV;

