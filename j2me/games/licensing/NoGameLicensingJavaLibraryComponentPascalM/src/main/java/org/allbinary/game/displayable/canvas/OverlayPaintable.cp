(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass OverlayPaintable extends InitUpdatePaintable*)
TYPE
  OverlayPaintable* = POINTER TO OverlayPaintableDesc;
  OverlayPaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_logUtil*: Object;
  END;
VAR
  OverlayPaintable__sinit: BOOLEAN;
PROCEDURE OverlayPaintable__clinit*();
BEGIN
    IF OverlayPaintable__sinit THEN RETURN END;
    OverlayPaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OverlayPaintable__clinit;
PROCEDURE OverlayPaintable__initFields*(this: OverlayPaintable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OverlayPaintable__initFields;
PROCEDURE OverlayPaintable__init_0__p*(this: OverlayPaintable);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OverlayPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OverlayPaintable__init_0__p;
PROCEDURE OverlayPaintable__new_0__p*(): Object;
  VAR this: OverlayPaintable;
BEGIN
    OverlayPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OverlayPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OverlayPaintable__new_0__p;
PROCEDURE (VAR this: OverlayPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N68710: Object;
    jexc_N68710: Object;
    jtbrk_N68710: BOOLEAN;
    jtcont_N68710: BOOLEAN;
  PROCEDURE jtry_N68710();
  BEGIN
  END jtry_N68710;
BEGIN
        jtbrk_N68710 := FALSE; jtcont_N68710 := FALSE; jres_N68710 := NIL;
        jtry_N68710(); jres_N68710 := jr_takeExc();
        IF jres_N68710 # NIL THEN
            jexc_N68710 := jr_excObj(jres_N68710);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68710) THEN
                l_e := jexc_N68710;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68710);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_0__p_rV;
PROCEDURE (VAR this: OverlayPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

