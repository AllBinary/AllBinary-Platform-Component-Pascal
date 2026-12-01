(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.visitor*)

(*jclass BooleanFileVisitor extends Object implements VisitorInterface*)
TYPE
  BooleanFileVisitor* = POINTER TO BooleanFileVisitorDesc;
  BooleanFileVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_filterStringBasicArrayList*: Object;
  END;
VAR
  BooleanFileVisitor__sinit: BOOLEAN;
PROCEDURE BooleanFileVisitor__clinit*();
BEGIN
    IF BooleanFileVisitor__sinit THEN RETURN END;
    BooleanFileVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BooleanFileVisitor__clinit;
PROCEDURE BooleanFileVisitor__initFields*(this: BooleanFileVisitor);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BooleanFileVisitor__initFields;
PROCEDURE BooleanFileVisitor__init_1__pO*(this: BooleanFileVisitor; l_filterStringBasicArrayList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BooleanFileVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BooleanFileVisitor__u_setFilterStringBasicArrayList_1__hO(this, l_filterStringBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Filter BasicArrayList: "), jm_toString_0__h__cBasicArrayList(BooleanFileVisitor__u_getFilterStringBasicArrayList_0__h(this))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END BooleanFileVisitor__init_1__pO;
PROCEDURE BooleanFileVisitor__new_1__pO*(l_filterStringBasicArrayList: Object): Object;
  VAR this: BooleanFileVisitor;
BEGIN
    BooleanFileVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BooleanFileVisitor__init_1__pO(this, l_filterStringBasicArrayList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BooleanFileVisitor__new_1__pO;
PROCEDURE (VAR this: BooleanFileVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BooleanFileVisitor__u_visit_1__hO(this.jself, jcast_AbFile(l_anyType));
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: BooleanFileVisitorDesc) m_visit_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_nextFileFilterString: Object;
    l_index: INTEGER;
BEGIN
        l_list := BooleanFileVisitor__u_getFilterStringBasicArrayList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextFileFilterString := jcast_String(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_booleanValue_0__h__cObject(BooleanFileVisitor__u_visit_2__hOT(this.jself, l_file, l_nextFileFilterString)) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE (VAR this: BooleanFileVisitorDesc) m_getFilterStringBasicArrayList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_filterStringBasicArrayList;
    RETURN NIL;
END m_getFilterStringBasicArrayList_0__p_rO;
PROCEDURE (VAR this: BooleanFileVisitorDesc) m_setFilterStringBasicArrayList_1__pO_rV*(l_filterStringBasicArrayList: Object), EXTENSIBLE;
BEGIN
        this.f_filterStringBasicArrayList := l_filterStringBasicArrayList;
END m_setFilterStringBasicArrayList_1__pO_rV;
PROCEDURE (VAR this: BooleanFileVisitorDesc) m_visit_2__pOT_rO*(l_file: Object; l_fileNameString: Object): Object, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN NIL;
END m_visit_2__pOT_rO;

