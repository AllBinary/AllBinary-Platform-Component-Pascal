(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ABCustomForm extends CustomScreen*)
TYPE
  ABCustomForm* = POINTER TO ABCustomFormDesc;
  ABCustomFormDesc* = EXTENSIBLE RECORD (CustomScreenDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  ABCustomForm__sinit: BOOLEAN;
PROCEDURE ABCustomForm__clinit*();
BEGIN
    IF ABCustomForm__sinit THEN RETURN END;
    ABCustomForm__sinit := TRUE;
    CustomScreen__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABCustomForm__clinit;
PROCEDURE ABCustomForm__initFields*(this: ABCustomForm);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ABCustomForm__initFields;
PROCEDURE ABCustomForm__init_4__pTAOOO*(this: ABCustomForm; l_title: Object; l_items: JObjArray; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
    CustomScreen__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABCustomForm__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABCustomForm__init_4__pTAOOO;
PROCEDURE ABCustomForm__new_4__pTAOOO*(l_title: Object; l_items: JObjArray; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABCustomForm;
BEGIN
    ABCustomForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABCustomForm__init_4__pTAOOO(this, l_title, l_items, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABCustomForm__new_4__pTAOOO;
PROCEDURE (VAR this: ABCustomFormDesc) m_getAllitems_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(0);
    RETURN NIL;
END m_getAllitems_0__p_rAO;
PROCEDURE (VAR this: ABCustomFormDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: ABCustomFormDesc) m_setSelectedIndex_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_setSelectedIndex_1__pI_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_getSelectedIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSelectedIndex_0__p_rI;
PROCEDURE (VAR this: ABCustomFormDesc) m_deleteAll_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_deleteAll_0__p_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_delete_1__pI_rV*(l_itemNum: INTEGER), EXTENSIBLE;
BEGIN
END m_delete_1__pI_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_append_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_append_1__pO_rI;
PROCEDURE (VAR this: ABCustomFormDesc) m_insert_2__pIO_rV*(l_itemNum: INTEGER; l_item: Object), EXTENSIBLE;
BEGIN
END m_insert_2__pIO_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_set_2__pIO_rV*(l_itemNum: INTEGER; l_item: Object), EXTENSIBLE;
BEGIN
END m_set_2__pIO_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_get_1__pI_rO*(l_itemNum: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ABCustomItem__s_getNullInstance_0__h();
    RETURN NIL;
END m_get_1__pI_rO;
PROCEDURE (VAR this: ABCustomFormDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: ABCustomFormDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: ABCustomFormDesc) m_getTitle_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getTitle_0__p_rT;

