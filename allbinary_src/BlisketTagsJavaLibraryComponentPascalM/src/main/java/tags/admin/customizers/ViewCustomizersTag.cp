(* Generated Code Do Not Modify *)
(*jpackage tags.admin.customizers*)

(*jclass ViewCustomizersTag extends StoreValidationTransformTag*)
TYPE
  ViewCustomizersTag* = POINTER TO ViewCustomizersTagDesc;
  ViewCustomizersTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  ViewCustomizersTag__sinit: BOOLEAN;
PROCEDURE ViewCustomizersTag__clinit*();
BEGIN
    IF ViewCustomizersTag__sinit THEN RETURN END;
    ViewCustomizersTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ViewCustomizersTag__clinit;
PROCEDURE ViewCustomizersTag__initFields*(this: ViewCustomizersTag);
BEGIN
END ViewCustomizersTag__initFields;
PROCEDURE ViewCustomizersTag__init_0__p*(this: ViewCustomizersTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ViewCustomizersTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ViewCustomizersTag__init_0__p;
PROCEDURE ViewCustomizersTag__new_0__p*(): Object;
  VAR this: ViewCustomizersTag;
BEGIN
    ViewCustomizersTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ViewCustomizersTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ViewCustomizersTag__new_0__p;
PROCEDURE (VAR this: ViewCustomizersTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67349: Object;
    jexc_N67349: Object;
    jtbrk_N67349: BOOLEAN;
    jtcont_N67349: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67349();
  BEGIN
            ViewCustomizersTag__u_setName_1__hT(this.jself, jr_str("Add Validation Customizers View"));
            IF jr_exc # NIL THEN RETURN END;
            ViewCustomizersTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.customizers.CustomizersValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := ViewCustomizersTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N67349;
BEGIN
        jtbrk_N67349 := FALSE; jtcont_N67349 := FALSE; jres_N67349 := NIL;
        jtry_N67349(); jres_N67349 := jr_takeExc();
        IF jres_N67349 # NIL THEN
            jexc_N67349 := jr_excObj(jres_N67349);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67349) THEN
                l_e := jexc_N67349;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ViewCustomizersTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67349);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

