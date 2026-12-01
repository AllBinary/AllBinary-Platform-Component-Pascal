(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABStack extends Stack*)
TYPE
  ABStack* = POINTER TO ABStackDesc;
  ABStackDesc* = EXTENSIBLE RECORD (StackDesc)
  END;
VAR
  ABStack__sinit: BOOLEAN;
PROCEDURE ABStack__clinit*();
BEGIN
    IF ABStack__sinit THEN RETURN END;
    ABStack__sinit := TRUE;
    Stack__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABStack__clinit;
PROCEDURE ABStack__initFields*(this: ABStack);
BEGIN
END ABStack__initFields;
PROCEDURE ABStack__init_0__p*(this: ABStack);
BEGIN
    Stack__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABStack__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABStack__init_0__p;
PROCEDURE ABStack__new_0__p*(): Object;
  VAR this: ABStack;
BEGIN
    ABStack__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABStack__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABStack__new_0__p;
PROCEDURE (VAR this: ABStackDesc) m_push_1__pO_rO*(l_item: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_push_1__hO(this.jself, l_item);
    RETURN NIL;
END m_push_1__pO_rO;
PROCEDURE (VAR this: ABStackDesc) m_pop_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_pop_0__h(this.jself);
    RETURN NIL;
END m_pop_0__p_rO;
PROCEDURE (VAR this: ABStackDesc) m_peek_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_peek_0__h(this.jself);
    RETURN NIL;
END m_peek_0__p_rO;
PROCEDURE (VAR this: ABStackDesc) m_empty_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_empty_0__h(this.jself);
    RETURN FALSE;
END m_empty_0__p_rZ;
PROCEDURE (VAR this: ABStackDesc) m_search_1__pO_rI*(l_obj: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_search_1__hO(this.jself, l_obj);
    RETURN 0;
END m_search_1__pO_rI;
PROCEDURE (VAR this: ABStackDesc) m_removeElement_1__pO_rZ*(l_obj: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN ABStack__super_removeElement_1__hO(this.jself, l_obj);
    RETURN FALSE;
END m_removeElement_1__pO_rZ;

