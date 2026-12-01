(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorArrayIndexer extends Object*)
TYPE
  BasicColorArrayIndexer* = POINTER TO BasicColorArrayIndexerDesc;
  BasicColorArrayIndexerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicColorArray*: JObjArray;
    f_circularIndexUtil*: Object;
  END;
VAR
  BasicColorArrayIndexer__sinit: BOOLEAN;
PROCEDURE BasicColorArrayIndexer__clinit*();
BEGIN
    IF BasicColorArrayIndexer__sinit THEN RETURN END;
    BasicColorArrayIndexer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorArrayIndexer__clinit;
PROCEDURE BasicColorArrayIndexer__initFields*(this: BasicColorArrayIndexer);
BEGIN
END BasicColorArrayIndexer__initFields;
PROCEDURE BasicColorArrayIndexer__init_1__pAO*(this: BasicColorArrayIndexer; l_basicColorArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorArrayIndexer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicColorArray := l_basicColorArray;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(this.f_basicColorArray));
        IF jr_exc # NIL THEN RETURN END;
END BasicColorArrayIndexer__init_1__pAO;
PROCEDURE BasicColorArrayIndexer__new_1__pAO*(l_basicColorArray: JObjArray): Object;
  VAR this: BasicColorArrayIndexer;
BEGIN
    BasicColorArrayIndexer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorArrayIndexer__init_1__pAO(this, l_basicColorArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorArrayIndexer__new_1__pAO;
PROCEDURE (VAR this: BasicColorArrayIndexerDesc) m_next_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_next_0__p_rV;
PROCEDURE (VAR this: BasicColorArrayIndexerDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColorArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)];
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: BasicColorArrayIndexerDesc) m_getBasicColorArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColorArray;
    RETURN NIL;
END m_getBasicColorArray_0__p_rAO;

