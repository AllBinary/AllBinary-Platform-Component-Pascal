(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event*)

(*jclass AllBinaryEventCircularPool extends BaseCircularPool*)
TYPE
  AllBinaryEventCircularPool* = POINTER TO AllBinaryEventCircularPoolDesc;
  AllBinaryEventCircularPoolDesc* = EXTENSIBLE RECORD (BaseCircularPoolDesc)
  END;
VAR
  AllBinaryEventCircularPool__sinit: BOOLEAN;
PROCEDURE AllBinaryEventCircularPool__clinit*();
BEGIN
    IF AllBinaryEventCircularPool__sinit THEN RETURN END;
    AllBinaryEventCircularPool__sinit := TRUE;
    BaseCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryEventCircularPool__clinit;
PROCEDURE AllBinaryEventCircularPool__initFields*(this: AllBinaryEventCircularPool);
BEGIN
END AllBinaryEventCircularPool__initFields;
PROCEDURE AllBinaryEventCircularPool__init_1__pI*(this: AllBinaryEventCircularPool; l_max: INTEGER);
BEGIN
    BaseCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryEventCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_OBJECT_ARRAY := jr_newObjArray(l_max);
        IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(l_max);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryEventCircularPool__init_1__pI;
PROCEDURE AllBinaryEventCircularPool__new_1__pI*(l_max: INTEGER): Object;
  VAR this: AllBinaryEventCircularPool;
BEGIN
    AllBinaryEventCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryEventCircularPool__init_1__pI(this, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryEventCircularPool__new_1__pI;
PROCEDURE (VAR this: AllBinaryEventCircularPoolDesc) m_initAllBinaryEventCircularPool_1__pO_rV*(l_allBinaryEventObjectFactoryInterface: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, 0);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_getSize_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_OBJECT_ARRAY.a[l_index] := jm_getInstance_0__h__cAllBinaryEventObjectFactoryInterface(l_allBinaryEventObjectFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initAllBinaryEventCircularPool_1__pO_rV;

