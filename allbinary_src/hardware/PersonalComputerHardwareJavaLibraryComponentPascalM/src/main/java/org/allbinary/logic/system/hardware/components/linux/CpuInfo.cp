(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass CpuInfo extends Object*)
TYPE
  CpuInfo* = POINTER TO CpuInfoDesc;
  CpuInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  CpuInfo__sinit: BOOLEAN;
  CpuInfo__sv_PROCESSOR*: Object;
  CpuInfo__sv_VENDORID*: Object;
  CpuInfo__sv_CPUFAMILY*: Object;
  CpuInfo__sv_MODEL*: Object;
  CpuInfo__sv_MODELNAME*: Object;
  CpuInfo__sv_STEPPING*: Object;
  CpuInfo__sv_CPUMHZ*: Object;
  CpuInfo__sv_CACHESIZE*: Object;
  CpuInfo__sv_FDIVBUG*: Object;
  CpuInfo__sv_HLTBUG*: Object;
  CpuInfo__sv_F00FBUG*: Object;
  CpuInfo__sv_COMABUG*: Object;
  CpuInfo__sv_FPU*: Object;
  CpuInfo__sv_FPUEXCEPTION*: Object;
  CpuInfo__sv_CPUIDLEVEL*: Object;
  CpuInfo__sv_WP*: Object;
  CpuInfo__sv_FLAGS*: Object;
  CpuInfo__sv_BOGOMIPS*: Object;
PROCEDURE CpuInfo__sget_PROCESSOR*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_PROCESSOR END CpuInfo__sget_PROCESSOR;
PROCEDURE CpuInfo__sset_PROCESSOR*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_PROCESSOR := v; RETURN v END CpuInfo__sset_PROCESSOR;
PROCEDURE CpuInfo__sget_VENDORID*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_VENDORID END CpuInfo__sget_VENDORID;
PROCEDURE CpuInfo__sset_VENDORID*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_VENDORID := v; RETURN v END CpuInfo__sset_VENDORID;
PROCEDURE CpuInfo__sget_CPUFAMILY*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_CPUFAMILY END CpuInfo__sget_CPUFAMILY;
PROCEDURE CpuInfo__sset_CPUFAMILY*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_CPUFAMILY := v; RETURN v END CpuInfo__sset_CPUFAMILY;
PROCEDURE CpuInfo__sget_MODEL*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_MODEL END CpuInfo__sget_MODEL;
PROCEDURE CpuInfo__sset_MODEL*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_MODEL := v; RETURN v END CpuInfo__sset_MODEL;
PROCEDURE CpuInfo__sget_MODELNAME*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_MODELNAME END CpuInfo__sget_MODELNAME;
PROCEDURE CpuInfo__sset_MODELNAME*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_MODELNAME := v; RETURN v END CpuInfo__sset_MODELNAME;
PROCEDURE CpuInfo__sget_STEPPING*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_STEPPING END CpuInfo__sget_STEPPING;
PROCEDURE CpuInfo__sset_STEPPING*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_STEPPING := v; RETURN v END CpuInfo__sset_STEPPING;
PROCEDURE CpuInfo__sget_CPUMHZ*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_CPUMHZ END CpuInfo__sget_CPUMHZ;
PROCEDURE CpuInfo__sset_CPUMHZ*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_CPUMHZ := v; RETURN v END CpuInfo__sset_CPUMHZ;
PROCEDURE CpuInfo__sget_CACHESIZE*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_CACHESIZE END CpuInfo__sget_CACHESIZE;
PROCEDURE CpuInfo__sset_CACHESIZE*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_CACHESIZE := v; RETURN v END CpuInfo__sset_CACHESIZE;
PROCEDURE CpuInfo__sget_FDIVBUG*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_FDIVBUG END CpuInfo__sget_FDIVBUG;
PROCEDURE CpuInfo__sset_FDIVBUG*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_FDIVBUG := v; RETURN v END CpuInfo__sset_FDIVBUG;
PROCEDURE CpuInfo__sget_HLTBUG*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_HLTBUG END CpuInfo__sget_HLTBUG;
PROCEDURE CpuInfo__sset_HLTBUG*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_HLTBUG := v; RETURN v END CpuInfo__sset_HLTBUG;
PROCEDURE CpuInfo__sget_F00FBUG*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_F00FBUG END CpuInfo__sget_F00FBUG;
PROCEDURE CpuInfo__sset_F00FBUG*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_F00FBUG := v; RETURN v END CpuInfo__sset_F00FBUG;
PROCEDURE CpuInfo__sget_COMABUG*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_COMABUG END CpuInfo__sget_COMABUG;
PROCEDURE CpuInfo__sset_COMABUG*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_COMABUG := v; RETURN v END CpuInfo__sset_COMABUG;
PROCEDURE CpuInfo__sget_FPU*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_FPU END CpuInfo__sget_FPU;
PROCEDURE CpuInfo__sset_FPU*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_FPU := v; RETURN v END CpuInfo__sset_FPU;
PROCEDURE CpuInfo__sget_FPUEXCEPTION*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_FPUEXCEPTION END CpuInfo__sget_FPUEXCEPTION;
PROCEDURE CpuInfo__sset_FPUEXCEPTION*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_FPUEXCEPTION := v; RETURN v END CpuInfo__sset_FPUEXCEPTION;
PROCEDURE CpuInfo__sget_CPUIDLEVEL*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_CPUIDLEVEL END CpuInfo__sget_CPUIDLEVEL;
PROCEDURE CpuInfo__sset_CPUIDLEVEL*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_CPUIDLEVEL := v; RETURN v END CpuInfo__sset_CPUIDLEVEL;
PROCEDURE CpuInfo__sget_WP*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_WP END CpuInfo__sget_WP;
PROCEDURE CpuInfo__sset_WP*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_WP := v; RETURN v END CpuInfo__sset_WP;
PROCEDURE CpuInfo__sget_FLAGS*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_FLAGS END CpuInfo__sget_FLAGS;
PROCEDURE CpuInfo__sset_FLAGS*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_FLAGS := v; RETURN v END CpuInfo__sset_FLAGS;
PROCEDURE CpuInfo__sget_BOGOMIPS*(): Object; BEGIN CpuInfo__clinit(); RETURN CpuInfo__sv_BOGOMIPS END CpuInfo__sget_BOGOMIPS;
PROCEDURE CpuInfo__sset_BOGOMIPS*(v: Object): Object; BEGIN CpuInfo__clinit(); CpuInfo__sv_BOGOMIPS := v; RETURN v END CpuInfo__sset_BOGOMIPS;
PROCEDURE CpuInfo__clinit*();
BEGIN
    IF CpuInfo__sinit THEN RETURN END;
    CpuInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_PROCESSOR := CpuInfo__new_1__hT(jr_str("processor"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_VENDORID := CpuInfo__new_1__hT(jr_str("vendor_id"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_CPUFAMILY := CpuInfo__new_1__hT(jr_str("cpu family"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_MODEL := CpuInfo__new_1__hT(jr_str("model"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_MODELNAME := CpuInfo__new_1__hT(jr_str("model name"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_STEPPING := CpuInfo__new_1__hT(jr_str("stepping"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_CPUMHZ := CpuInfo__new_1__hT(jr_str("cpu MHz"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_CACHESIZE := CpuInfo__new_1__hT(jr_str("cache size"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_FDIVBUG := CpuInfo__new_1__hT(jr_str("fdiv_bug"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_HLTBUG := CpuInfo__new_1__hT(jr_str("hlt_bug"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_F00FBUG := CpuInfo__new_1__hT(jr_str("f00f_bug"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_COMABUG := CpuInfo__new_1__hT(jr_str("coma_bug"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_FPU := CpuInfo__new_1__hT(jr_str("fpu"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_FPUEXCEPTION := CpuInfo__new_1__hT(jr_str("fpu_exception"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_CPUIDLEVEL := CpuInfo__new_1__hT(jr_str("cache size"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_WP := CpuInfo__new_1__hT(jr_str("yes"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_FLAGS := CpuInfo__new_1__hT(jr_str("flags"));
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__sv_BOGOMIPS := CpuInfo__new_1__hT(jr_str("bogomips"));
    IF jr_exc # NIL THEN RETURN END;
END CpuInfo__clinit;
PROCEDURE CpuInfo__initFields*(this: CpuInfo);
BEGIN
END CpuInfo__initFields;
PROCEDURE CpuInfo__init_1__pT*(this: CpuInfo; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CpuInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END CpuInfo__init_1__pT;
PROCEDURE CpuInfo__new_1__pT*(l_name: Object): Object;
  VAR this: CpuInfo;
BEGIN
    CpuInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CpuInfo__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CpuInfo__new_1__pT;
PROCEDURE (VAR this: CpuInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

