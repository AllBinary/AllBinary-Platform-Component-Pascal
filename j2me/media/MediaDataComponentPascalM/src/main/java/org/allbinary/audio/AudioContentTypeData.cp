(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.audio*)

(*jclass AudioContentTypeData extends Object*)
TYPE
  AudioContentTypeData* = POINTER TO AudioContentTypeDataDesc;
  AudioContentTypeDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  AudioContentTypeData__sinit: BOOLEAN;
PROCEDURE AudioContentTypeData__clinit*();
BEGIN
    IF AudioContentTypeData__sinit THEN RETURN END;
    AudioContentTypeData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AudioContentTypeData__clinit;
PROCEDURE AudioContentTypeData__initFields*(this: AudioContentTypeData);
BEGIN
END AudioContentTypeData__initFields;
PROCEDURE AudioContentTypeData__init_1__pT*(this: AudioContentTypeData; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AudioContentTypeData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END AudioContentTypeData__init_1__pT;
PROCEDURE AudioContentTypeData__new_1__pT*(l_name: Object): Object;
  VAR this: AudioContentTypeData;
BEGIN
    AudioContentTypeData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AudioContentTypeData__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AudioContentTypeData__new_1__pT;
PROCEDURE (VAR this: AudioContentTypeDataDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

