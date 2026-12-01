(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html*)

(*jclass HtmlTag extends Object*)
TYPE
  HtmlTag* = POINTER TO HtmlTagDesc;
  HtmlTagDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_otherAttributes*: Object;
  END;
VAR
  HtmlTag__sinit: BOOLEAN;
PROCEDURE HtmlTag__clinit*();
BEGIN
    IF HtmlTag__sinit THEN RETURN END;
    HtmlTag__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlTag__clinit;
PROCEDURE HtmlTag__initFields*(this: HtmlTag);
BEGIN
END HtmlTag__initFields;
PROCEDURE HtmlTag__init_0__p*(this: HtmlTag);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_otherAttributes := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END HtmlTag__init_0__p;
PROCEDURE HtmlTag__new_0__p*(): Object;
  VAR this: HtmlTag;
BEGIN
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlTag__new_0__p;
PROCEDURE (VAR this: HtmlTagDesc) m_addAttribute_2__pTT_rV*(l_key: Object; l_value: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTT__cHashMap(this.f_otherAttributes, l_key, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_addAttribute_2__pTT_rV;

