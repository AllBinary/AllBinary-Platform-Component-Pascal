(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass DefaultListModelHelper extends Object*)
TYPE
  DefaultListModelHelper* = POINTER TO DefaultListModelHelperDesc;
  DefaultListModelHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_defaultListModel*: Object;
    f_vector*: Object;
  END;
VAR
  DefaultListModelHelper__sinit: BOOLEAN;
PROCEDURE DefaultListModelHelper__clinit*();
BEGIN
    IF DefaultListModelHelper__sinit THEN RETURN END;
    DefaultListModelHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DefaultListModelHelper__clinit;
PROCEDURE DefaultListModelHelper__initFields*(this: DefaultListModelHelper);
BEGIN
END DefaultListModelHelper__initFields;
PROCEDURE DefaultListModelHelper__init_0__p*(this: DefaultListModelHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DefaultListModelHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_defaultListModel := DefaultListModel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END DefaultListModelHelper__init_0__p;
PROCEDURE DefaultListModelHelper__new_0__p*(): Object;
  VAR this: DefaultListModelHelper;
BEGIN
    DefaultListModelHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DefaultListModelHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DefaultListModelHelper__new_0__p;
PROCEDURE (VAR this: DefaultListModelHelperDesc) m_initDefaultModelList_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_moduleName: Object;
    l_index: INTEGER;
BEGIN
        this.f_defaultListModel := DefaultListModel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_moduleName := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_addElement_1__hT__cDefaultListModel(this.f_defaultListModel, l_moduleName);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initDefaultModelList_0__p_rV;
PROCEDURE (VAR this: DefaultListModelHelperDesc) m_getListModel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_ListModel(this.f_defaultListModel);
    RETURN NIL;
END m_getListModel_0__p_rO;
PROCEDURE (VAR this: DefaultListModelHelperDesc) m_add_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hT__cBasicArrayList(this.f_vector, l_string);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pT_rV;
PROCEDURE (VAR this: DefaultListModelHelperDesc) m_remove_1__pT_rV*(l_string: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hT__cBasicArrayList(this.f_vector, l_string);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pT_rV;

