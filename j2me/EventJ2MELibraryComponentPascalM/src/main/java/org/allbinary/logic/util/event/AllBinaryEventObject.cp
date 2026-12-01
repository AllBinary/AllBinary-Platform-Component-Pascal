(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event*)

(*jclass AllBinaryEventObject extends Object*)
TYPE
  AllBinaryEventObject* = POINTER TO AllBinaryEventObjectDesc;
  AllBinaryEventObjectDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_source*: Object;
  END;
VAR
  AllBinaryEventObject__sinit: BOOLEAN;
  AllBinaryEventObject__sv_NULL_EVENT*: Object;
PROCEDURE AllBinaryEventObject__sget_NULL_EVENT*(): Object; BEGIN AllBinaryEventObject__clinit(); RETURN AllBinaryEventObject__sv_NULL_EVENT END AllBinaryEventObject__sget_NULL_EVENT;
PROCEDURE AllBinaryEventObject__sset_NULL_EVENT*(v: Object): Object; BEGIN AllBinaryEventObject__clinit(); AllBinaryEventObject__sv_NULL_EVENT := v; RETURN v END AllBinaryEventObject__sset_NULL_EVENT;
PROCEDURE AllBinaryEventObject__clinit*();
BEGIN
    IF AllBinaryEventObject__sinit THEN RETURN END;
    AllBinaryEventObject__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryEventObject__sv_NULL_EVENT := AllBinaryEventObject__new_1__hO(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryEventObject__clinit;
PROCEDURE AllBinaryEventObject__initFields*(this: AllBinaryEventObject);
BEGIN
END AllBinaryEventObject__initFields;
PROCEDURE AllBinaryEventObject__init_1__pO*(this: AllBinaryEventObject; l_anyType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryEventObject__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_source := l_anyType;
END AllBinaryEventObject__init_1__pO;
PROCEDURE AllBinaryEventObject__new_1__pO*(l_anyType: Object): Object;
  VAR this: AllBinaryEventObject;
BEGIN
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryEventObject__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryEventObject__new_1__pO;
PROCEDURE (VAR this: AllBinaryEventObjectDesc) m_getSource_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_source;
    RETURN NIL;
END m_getSource_0__p_rO;
PROCEDURE (VAR this: AllBinaryEventObjectDesc) m_setSource_1__pO_rV*(l_source: Object), EXTENSIBLE;
BEGIN
        this.f_source := l_source;
END m_setSource_1__pO_rV;

