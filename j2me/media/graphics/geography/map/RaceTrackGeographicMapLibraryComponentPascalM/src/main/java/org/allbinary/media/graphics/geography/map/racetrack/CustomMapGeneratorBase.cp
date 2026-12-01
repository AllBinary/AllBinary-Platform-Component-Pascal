(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass CustomMapGeneratorBase extends Object*)
TYPE
  CustomMapGeneratorBase* = POINTER TO CustomMapGeneratorBaseDesc;
  CustomMapGeneratorBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomMapGeneratorBase__sinit: BOOLEAN;
PROCEDURE CustomMapGeneratorBase__clinit*();
BEGIN
    IF CustomMapGeneratorBase__sinit THEN RETURN END;
    CustomMapGeneratorBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorBase__clinit;
PROCEDURE CustomMapGeneratorBase__initFields*(this: CustomMapGeneratorBase);
BEGIN
END CustomMapGeneratorBase__initFields;
PROCEDURE CustomMapGeneratorBase__init_0__p*(this: CustomMapGeneratorBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomMapGeneratorBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGeneratorBase__init_0__p;
PROCEDURE CustomMapGeneratorBase__new_0__p*(): Object;
  VAR this: CustomMapGeneratorBase;
BEGIN
    CustomMapGeneratorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomMapGeneratorBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomMapGeneratorBase__new_0__p;
PROCEDURE (VAR this: CustomMapGeneratorBaseDesc) m_copyMapIntoCustomMap_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_copyMapIntoCustomMap_0__p_rV;
PROCEDURE (VAR this: CustomMapGeneratorBaseDesc) m_getCustomMapArray_0__p_rAI2*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_INT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getCustomMapArray_0__p_rAI2;
PROCEDURE (VAR this: CustomMapGeneratorBaseDesc) m_getCustomType_3__pIII_rI*(l_column: INTEGER; l_row: INTEGER; l_currentType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getCustomType_3__pIII_rI;

