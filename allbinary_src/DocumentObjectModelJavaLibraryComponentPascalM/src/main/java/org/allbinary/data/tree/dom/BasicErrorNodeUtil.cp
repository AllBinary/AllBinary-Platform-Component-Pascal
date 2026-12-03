(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass BasicErrorNodeUtil extends Object*)
TYPE
  BasicErrorNodeUtil* = POINTER TO BasicErrorNodeUtilDesc;
  BasicErrorNodeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicErrorNodeUtil__sinit: BOOLEAN;
PROCEDURE BasicErrorNodeUtil__clinit*();
BEGIN
    IF BasicErrorNodeUtil__sinit THEN RETURN END;
    BasicErrorNodeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicErrorNodeUtil__clinit;
PROCEDURE BasicErrorNodeUtil__initFields*(this: BasicErrorNodeUtil);
BEGIN
END BasicErrorNodeUtil__initFields;
PROCEDURE BasicErrorNodeUtil__init_0__p*(this: BasicErrorNodeUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicErrorNodeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicErrorNodeUtil__init_0__p;
PROCEDURE BasicErrorNodeUtil__new_0__p*(): Object;
  VAR this: BasicErrorNodeUtil;
BEGIN
    BasicErrorNodeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicErrorNodeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicErrorNodeUtil__new_0__p;
PROCEDURE BasicErrorNodeUtil__s_get_2__pOT*(l_document: Object; l_errorText: Object): Object;
  VAR
    l_node: Object;
    l_e: Object;
    jres_N68427: Object;
    jexc_N68427: Object;
    jtbrk_N68427: BOOLEAN;
    jtcont_N68427: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68427();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cErrorData(ErrorData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_TEXT__cErrorData(ErrorData__s_getInstance_0__h()), l_errorText));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N68427;
BEGIN
    BasicErrorNodeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68427 := FALSE; jtcont_N68427 := FALSE; jres_N68427 := NIL;
        jtry_N68427(); jres_N68427 := jr_takeExc();
        IF jres_N68427 # NIL THEN
            jexc_N68427 := jr_excObj(jres_N68427);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68427) THEN
                l_e := jexc_N68427;
            jr_throw(Exception__new_1__hT(jr_str("Error Node Creation Failure")));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68427);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END BasicErrorNodeUtil__s_get_2__pOT;

