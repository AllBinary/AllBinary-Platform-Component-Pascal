(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonsListBuilder extends BaseTouchInput*)
TYPE
  TouchButtonsListBuilder* = POINTER TO TouchButtonsListBuilderDesc;
  TouchButtonsListBuilderDesc* = EXTENSIBLE RECORD (BaseTouchInputDesc)
    f_baseTouchInputList*: Object;
  END;
VAR
  TouchButtonsListBuilder__sinit: BOOLEAN;
PROCEDURE TouchButtonsListBuilder__clinit*();
BEGIN
    IF TouchButtonsListBuilder__sinit THEN RETURN END;
    TouchButtonsListBuilder__sinit := TRUE;
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsListBuilder__clinit;
PROCEDURE TouchButtonsListBuilder__initFields*(this: TouchButtonsListBuilder);
BEGIN
    this.f_baseTouchInputList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsListBuilder__initFields;
PROCEDURE TouchButtonsListBuilder__init_0__p*(this: TouchButtonsListBuilder);
BEGIN
    BaseTouchInput__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonsListBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonsListBuilder__init_0__p;
PROCEDURE TouchButtonsListBuilder__new_0__p*(): Object;
  VAR this: TouchButtonsListBuilder;
BEGIN
    TouchButtonsListBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonsListBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonsListBuilder__new_0__p;
PROCEDURE (VAR this: TouchButtonsListBuilderDesc) m_addList_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_baseTouchInput: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_baseTouchInputList);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_baseTouchInput := jcast_BaseTouchInput(jm_get_1__hI__cBasicArrayList(this.f_baseTouchInputList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_list, jm_getList_0__h__cBaseTouchInput(l_baseTouchInput));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addList_1__pO_rV;
PROCEDURE (VAR this: TouchButtonsListBuilderDesc) m_add_1__pO_rV*(l_baseTouchInput: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_baseTouchInputList, l_baseTouchInput);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

