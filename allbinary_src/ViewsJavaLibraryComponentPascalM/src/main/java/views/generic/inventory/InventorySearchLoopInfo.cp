(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass InventorySearchLoopInfo extends Object*)
TYPE
  InventorySearchLoopInfo* = POINTER TO InventorySearchLoopInfoDesc;
  InventorySearchLoopInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_lastPage*: INTEGER;
    f_currentPage*: INTEGER;
    f_numberOfResultsOnCurrentPage*: INTEGER;
    f_numberOfResults*: INTEGER;
    f_CURRENT*: Object;
    f_NUM*: Object;
    f_LAST*: Object;
  END;
VAR
  InventorySearchLoopInfo__sinit: BOOLEAN;
PROCEDURE InventorySearchLoopInfo__clinit*();
BEGIN
    IF InventorySearchLoopInfo__sinit THEN RETURN END;
    InventorySearchLoopInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchLoopInfo__clinit;
PROCEDURE InventorySearchLoopInfo__initFields*(this: InventorySearchLoopInfo);
BEGIN
    this.f_lastPage := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentPage := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_numberOfResultsOnCurrentPage := 0;
    this.f_numberOfResults := 0;
    this.f_CURRENT := jr_str("current: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUM := jr_str(" num: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LAST := jr_str(" last: ");
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchLoopInfo__initFields;
PROCEDURE InventorySearchLoopInfo__init_0__p*(this: InventorySearchLoopInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventorySearchLoopInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchLoopInfo__init_0__p;
PROCEDURE InventorySearchLoopInfo__new_0__p*(): Object;
  VAR this: InventorySearchLoopInfo;
BEGIN
    InventorySearchLoopInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventorySearchLoopInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventorySearchLoopInfo__new_0__p;
PROCEDURE (VAR this: InventorySearchLoopInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CURRENT);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_currentPage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NUM);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_numberOfResults);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LAST);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_lastPage);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

