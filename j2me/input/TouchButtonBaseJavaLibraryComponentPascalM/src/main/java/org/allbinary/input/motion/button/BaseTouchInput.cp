(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass BaseTouchInput extends Object*)
TYPE
  BaseTouchInput* = POINTER TO BaseTouchInputDesc;
  BaseTouchInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  BaseTouchInput__sinit: BOOLEAN;
PROCEDURE BaseTouchInput__clinit*();
BEGIN
    IF BaseTouchInput__sinit THEN RETURN END;
    BaseTouchInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseTouchInput__clinit;
PROCEDURE BaseTouchInput__initFields*(this: BaseTouchInput);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseTouchInput__initFields;
PROCEDURE BaseTouchInput__init_0__p*(this: BaseTouchInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseTouchInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseTouchInput__init_0__p;
PROCEDURE BaseTouchInput__new_0__p*(): Object;
  VAR this: BaseTouchInput;
BEGIN
    BaseTouchInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseTouchInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseTouchInput__new_0__p;
PROCEDURE (VAR this: BaseTouchInputDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
    RETURN NIL;
END m_getList_0__p_rO;
PROCEDURE (VAR this: BaseTouchInputDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;

