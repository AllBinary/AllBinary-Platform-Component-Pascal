(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.queue*)

(*jclass BasicQueue extends Object*)
TYPE
  BasicQueue* = POINTER TO BasicQueueDesc;
  BasicQueueDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_queueVector*: Object;
  END;
VAR
  BasicQueue__sinit: BOOLEAN;
PROCEDURE BasicQueue__clinit*();
BEGIN
    IF BasicQueue__sinit THEN RETURN END;
    BasicQueue__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicQueue__clinit;
PROCEDURE BasicQueue__initFields*(this: BasicQueue);
BEGIN
    this.f_queueVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicQueue__initFields;
PROCEDURE BasicQueue__init_0__p*(this: BasicQueue);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicQueue__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicQueue__init_0__p;
PROCEDURE BasicQueue__new_0__p*(): Object;
  VAR this: BasicQueue;
BEGIN
    BasicQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicQueue__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicQueue__new_0__p;
PROCEDURE (VAR this: BasicQueueDesc) m_offer_1__pO_rZ*(l_anyType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_queueVector, l_anyType);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_offer_1__pO_rZ;
PROCEDURE (VAR this: BasicQueueDesc) m_remove_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_queueVector, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: BasicQueueDesc) m_removeLast_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_anyType: Object;
BEGIN
        l_anyType := jm_get_1__hI__cBasicArrayList(this.f_queueVector, (jm_size_0__h__cBasicArrayList(this.f_queueVector) - 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_remove_1__hO__cBasicArrayList(this.f_queueVector, l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_anyType;
    RETURN NIL;
END m_removeLast_0__p_rO;

