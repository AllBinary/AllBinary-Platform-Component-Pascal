(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass ScoreComparator extends Object implements RecordComparator*)
TYPE
  ScoreComparator* = POINTER TO ScoreComparatorDesc;
  ScoreComparatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_isHighestBest*: BOOLEAN;
  END;
VAR
  ScoreComparator__sinit: BOOLEAN;
PROCEDURE ScoreComparator__clinit*();
BEGIN
    IF ScoreComparator__sinit THEN RETURN END;
    ScoreComparator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScoreComparator__clinit;
PROCEDURE ScoreComparator__initFields*(this: ScoreComparator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScoreComparator__initFields;
PROCEDURE ScoreComparator__init_1__pZ*(this: ScoreComparator; l_isHighestBest: BOOLEAN);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScoreComparator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isHighestBest := l_isHighestBest;
END ScoreComparator__init_1__pZ;
PROCEDURE ScoreComparator__new_1__pZ*(l_isHighestBest: BOOLEAN): Object;
  VAR this: ScoreComparator;
BEGIN
    ScoreComparator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScoreComparator__init_1__pZ(this, l_isHighestBest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScoreComparator__new_1__pZ;
PROCEDURE (VAR this: ScoreComparatorDesc) m_getBestScore_0__p_rJ*(): LONGINT, EXTENSIBLE;
  PROCEDURE jif_N69622(): LONGINT;
  BEGIN
    IF this.f_isHighestBest THEN RETURN Long__sget_MAX_VALUE() ELSE RETURN 0 END;
  END jif_N69622;
BEGIN
        RETURN jif_N69622();
    RETURN 0;
END m_getBestScore_0__p_rJ;
PROCEDURE (VAR this: ScoreComparatorDesc) m_compare_2__pABAB_rI*(l_recordOne: JIntArray; l_recordTwo: JIntArray): INTEGER, EXTENSIBLE;
  VAR
    l_byteArrayInputStreamOne: Object;
    l_inputStreamOne: Object;
    l_byteArrayInputStreamTwo: Object;
    l_inputStreamTwo: Object;
    l_scoreOne: LONGINT;
    l_scoreTwo: LONGINT;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69966: Object;
    jexc_N69966: Object;
    jtbrk_N69966: BOOLEAN;
    jtcont_N69966: BOOLEAN;
  PROCEDURE jtry_N69966();
  BEGIN
            jm_readUTF_0__h__cDataInputStream(l_inputStreamOne);
            IF jr_exc # NIL THEN RETURN END;
            jm_readUTF_0__h__cDataInputStream(l_inputStreamTwo);
            IF jr_exc # NIL THEN RETURN END;
            l_scoreOne := jm_readLong_0__h__cDataInputStream(l_inputStreamOne);
            IF jr_exc # NIL THEN RETURN END;
            l_scoreTwo := jm_readLong_0__h__cDataInputStream(l_inputStreamTwo);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69966;
BEGIN
        l_byteArrayInputStreamOne := ByteArrayInputStream__new_1__hAB(l_recordOne);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_inputStreamOne := DataInputStream__new_1__hO(l_byteArrayInputStreamOne);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_byteArrayInputStreamTwo := ByteArrayInputStream__new_1__hAB(l_recordTwo);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_inputStreamTwo := DataInputStream__new_1__hO(l_byteArrayInputStreamTwo);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_scoreOne := 0;
        l_scoreTwo := 0;
        jtbrk_N69966 := FALSE; jtcont_N69966 := FALSE; jres_N69966 := NIL;
        jtry_N69966(); jres_N69966 := jr_takeExc();
        IF jres_N69966 # NIL THEN
            jexc_N69966 := jr_excObj(jres_N69966);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_EOFException(jexc_N69966) THEN
                l_e := jexc_N69966;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("compare"), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF jisa_IOException(jexc_N69966) THEN
                l_e := jexc_N69966;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("compare"), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF jisa_Exception(jexc_N69966) THEN
                l_e := jexc_N69966;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("compare"), l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSE
                jr_throw(jres_N69966);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF this.f_isHighestBest THEN
            RETURN ScoreComparator__u_getHighTooLow_2__hJJ(this.jself, l_scoreOne, l_scoreTwo);
        ELSE
            RETURN ScoreComparator__u_getLowTooHigh_2__hJJ(this.jself, l_scoreOne, l_scoreTwo);
        END;
    RETURN 0;
END m_compare_2__pABAB_rI;
PROCEDURE (VAR this: ScoreComparatorDesc) m_getHighTooLow_2__pJJ_rI*(l_scoreOne: LONGINT; l_scoreTwo: LONGINT): INTEGER, EXTENSIBLE;
BEGIN
        IF (l_scoreOne > l_scoreTwo) THEN
            RETURN RecordComparator__sget_PRECEDES();
        ELSIF (l_scoreOne < l_scoreTwo) THEN
            RETURN RecordComparator__sget_FOLLOWS();
        ELSE
            RETURN RecordComparator__sget_EQUIVALENT();
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getHighTooLow_2__pJJ_rI;
PROCEDURE (VAR this: ScoreComparatorDesc) m_getLowTooHigh_2__pJJ_rI*(l_scoreOne: LONGINT; l_scoreTwo: LONGINT): INTEGER, EXTENSIBLE;
BEGIN
        IF (l_scoreOne < l_scoreTwo) THEN
            RETURN RecordComparator__sget_PRECEDES();
        ELSIF (l_scoreOne > l_scoreTwo) THEN
            RETURN RecordComparator__sget_FOLLOWS();
        ELSE
            RETURN RecordComparator__sget_EQUIVALENT();
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getLowTooHigh_2__pJJ_rI;

