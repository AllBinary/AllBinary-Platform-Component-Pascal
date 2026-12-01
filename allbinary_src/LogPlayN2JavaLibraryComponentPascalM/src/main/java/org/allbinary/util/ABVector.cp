(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABVector extends Vector*)
TYPE
  ABVector* = POINTER TO ABVectorDesc;
  ABVectorDesc* = EXTENSIBLE RECORD (VectorDesc)
  END;
VAR
  ABVector__sinit: BOOLEAN;
PROCEDURE ABVector__clinit*();
BEGIN
    IF ABVector__sinit THEN RETURN END;
    ABVector__sinit := TRUE;
    Vector__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABVector__clinit;
PROCEDURE ABVector__initFields*(this: ABVector);
BEGIN
END ABVector__initFields;
PROCEDURE ABVector__init_0__p*(this: ABVector);
BEGIN
    Vector__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABVector__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABVector__init_0__p;
PROCEDURE ABVector__new_0__p*(): Object;
  VAR this: ABVector;
BEGIN
    ABVector__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABVector__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABVector__new_0__p;
PROCEDURE (VAR this: ABVectorDesc) m_ensureCapacity_1__pI_rV*(l_minCapacity: INTEGER), EXTENSIBLE;
BEGIN
        ABVector__super_ensureCapacity_1__hI(this.jself, l_minCapacity);
        IF jr_exc # NIL THEN RETURN END;
END m_ensureCapacity_1__pI_rV;
PROCEDURE (VAR this: ABVectorDesc) m_capacity_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_capacity_0__h(this.jself);
    RETURN 0;
END m_capacity_0__p_rI;
PROCEDURE (VAR this: ABVectorDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_size_0__h(this.jself);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: ABVectorDesc) m_isEmpty_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_isEmpty_0__h(this.jself);
    RETURN FALSE;
END m_isEmpty_0__p_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_contains_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_contains_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_contains_1__pO_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_indexOf_1__pO_rI*(l_obj: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_indexOf_1__hO(this.jself, l_obj);
    RETURN 0;
END m_indexOf_1__pO_rI;
PROCEDURE (VAR this: ABVectorDesc) m_lastIndexOf_1__pO_rI*(l_obj: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_lastIndexOf_1__hO(this.jself, l_obj);
    RETURN 0;
END m_lastIndexOf_1__pO_rI;
PROCEDURE (VAR this: ABVectorDesc) m_elementAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_elementAt_1__hI(this.jself, l_index);
    RETURN NIL;
END m_elementAt_1__pI_rO;
PROCEDURE (VAR this: ABVectorDesc) m_firstElement_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_firstElement_0__h(this.jself);
    RETURN NIL;
END m_firstElement_0__p_rO;
PROCEDURE (VAR this: ABVectorDesc) m_lastElement_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_lastElement_0__h(this.jself);
    RETURN NIL;
END m_lastElement_0__p_rO;
PROCEDURE (VAR this: ABVectorDesc) m_setElementAt_2__pOI_rV*(l_obj: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        ABVector__super_setElementAt_2__hOI(this.jself, l_obj, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setElementAt_2__pOI_rV;
PROCEDURE (VAR this: ABVectorDesc) m_removeElementAt_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        ABVector__super_removeElementAt_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_removeElementAt_1__pI_rV;
PROCEDURE (VAR this: ABVectorDesc) m_addElement_1__pO_rV*(l_obj: Object), EXTENSIBLE;
BEGIN
        ABVector__super_addElement_1__hO(this.jself, l_obj);
        IF jr_exc # NIL THEN RETURN END;
END m_addElement_1__pO_rV;
PROCEDURE (VAR this: ABVectorDesc) m_insertElementAt_2__pOI_rV*(l_obj: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        ABVector__super_insertElementAt_2__hOI(this.jself, l_obj, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_insertElementAt_2__pOI_rV;
PROCEDURE (VAR this: ABVectorDesc) m_removeElement_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_removeElement_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_removeElement_1__pO_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_removeAllElements_0__p_rV*(), EXTENSIBLE;
BEGIN
        ABVector__super_removeAllElements_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_removeAllElements_0__p_rV;
PROCEDURE (VAR this: ABVectorDesc) m_clone_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_clone_0__h(this.jself);
    RETURN NIL;
END m_clone_0__p_rO;
PROCEDURE (VAR this: ABVectorDesc) m_toArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_toArray_0__h(this.jself);
    RETURN NIL;
END m_toArray_0__p_rAO;
PROCEDURE (VAR this: ABVectorDesc) m_set_2__pIO_rO*(l_index: INTEGER; l_element: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_set_2__hIO(this.jself, l_index, l_element);
    RETURN NIL;
END m_set_2__pIO_rO;
PROCEDURE (VAR this: ABVectorDesc) m_add_1__pO_rZ*(l_element: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_add_1__hO(this.jself, l_element);
    RETURN FALSE;
END m_add_1__pO_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_remove_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_remove_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_remove_1__pO_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_add_2__pIO_rV*(l_index: INTEGER; l_element: Object), EXTENSIBLE;
BEGIN
        ABVector__super_add_2__hIO(this.jself, l_index, l_element);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pIO_rV;
PROCEDURE (VAR this: ABVectorDesc) m_remove_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_remove_1__hI(this.jself, l_index);
    RETURN NIL;
END m_remove_1__pI_rO;
PROCEDURE (VAR this: ABVectorDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        ABVector__super_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: ABVectorDesc) m_equals_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_equals_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_equals_1__pO_rZ;
PROCEDURE (VAR this: ABVectorDesc) m_hashCode_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_hashCode_0__h(this.jself);
    RETURN 0;
END m_hashCode_0__p_rI;
PROCEDURE (VAR this: ABVectorDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABVector__super_toString_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: ABVectorDesc) m_removeRange_2__pII_rV*(l_fromIndex: INTEGER; l_toIndex: INTEGER), EXTENSIBLE;
BEGIN
        ABVector__super_removeRange_2__hII(this.jself, l_fromIndex, l_toIndex);
        IF jr_exc # NIL THEN RETURN END;
END m_removeRange_2__pII_rV;

