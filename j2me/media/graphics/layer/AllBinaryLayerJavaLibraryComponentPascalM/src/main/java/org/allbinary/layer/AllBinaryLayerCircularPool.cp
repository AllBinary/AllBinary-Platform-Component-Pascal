(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass AllBinaryLayerCircularPool extends BaseCircularPool*)
TYPE
  AllBinaryLayerCircularPool* = POINTER TO AllBinaryLayerCircularPoolDesc;
  AllBinaryLayerCircularPoolDesc* = EXTENSIBLE RECORD (BaseCircularPoolDesc)
  END;
VAR
  AllBinaryLayerCircularPool__sinit: BOOLEAN;
PROCEDURE AllBinaryLayerCircularPool__clinit*();
BEGIN
    IF AllBinaryLayerCircularPool__sinit THEN RETURN END;
    AllBinaryLayerCircularPool__sinit := TRUE;
    BaseCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerCircularPool__clinit;
PROCEDURE AllBinaryLayerCircularPool__initFields*(this: AllBinaryLayerCircularPool);
BEGIN
END AllBinaryLayerCircularPool__initFields;
PROCEDURE AllBinaryLayerCircularPool__init_0__p*(this: AllBinaryLayerCircularPool);
BEGIN
    BaseCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryLayerCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayerCircularPool__init_0__p;
PROCEDURE AllBinaryLayerCircularPool__new_0__p*(): Object;
  VAR this: AllBinaryLayerCircularPool;
BEGIN
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryLayerCircularPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryLayerCircularPool__new_0__p;
PROCEDURE (VAR this: AllBinaryLayerCircularPoolDesc) m_initAllBinaryLayerCircularPool_2__pOI_rV*(l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER), EXTENSIBLE;
  VAR
    l_localIndex: INTEGER;
BEGIN
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(l_total);
        IF jr_exc # NIL THEN RETURN END;
        this.f_OBJECT_ARRAY := jr_newObjArray(l_total);
        IF jr_exc # NIL THEN RETURN END;
        l_localIndex := 0;
        WHILE (l_localIndex < l_total) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_OBJECT_ARRAY.a[l_localIndex] := jm_getInstance_0__h__cAllBinaryLayerFactoryInterface(l_allbinaryLayerFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_localIndex := l_localIndex + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initAllBinaryLayerCircularPool_2__pOI_rV;

