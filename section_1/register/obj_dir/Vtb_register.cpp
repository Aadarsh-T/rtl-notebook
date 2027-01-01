// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_register__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vtb_register::Vtb_register(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_register{_vcontextp__, _vcname__, true} {}

Vtb_register::Vtb_register(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_register__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtb_register::Vtb_register(const char* _vcname__)
    : Vtb_register(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_register::~Vtb_register() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_register___024root___eval_debug_assertions(Vtb_register___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_register___024root___eval_static(Vtb_register___024root* vlSelf);
void Vtb_register___024root___eval_initial(Vtb_register___024root* vlSelf);
VL_ATTR_COLD bool Vtb_register___024root___eval_stl(Vtb_register___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_register___024root___eval_sample(Vtb_register___024root* vlSelf);
bool Vtb_register___024root___eval_ico(Vtb_register___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_register___024root___eval_act(Vtb_register___024root* vlSelf);
bool Vtb_register___024root___eval_inact(Vtb_register___024root* vlSelf);
bool Vtb_register___024root___eval_nba(Vtb_register___024root* vlSelf);
bool Vtb_register___024root___eval_obs(Vtb_register___024root* vlSelf);
bool Vtb_register___024root___eval_react(Vtb_register___024root* vlSelf);
void Vtb_register___024root___eval_postponed(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_final(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__stl(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__ico(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__act(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__nba(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__obs(Vtb_register___024root* vlSelf);
VL_ATTR_COLD void Vtb_register___024root___eval_dump_triggers__react(Vtb_register___024root* vlSelf);

void Vtb_register::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_register::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_register::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_register___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_register::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_register::evalStatic() {
    Vtb_register___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_register::evalInitial() {
    Vtb_register___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalStl(bool firstIteration) {
    return Vtb_register___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_register::evalSample() {
    Vtb_register___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalIco(bool firstIteration) {
    return Vtb_register___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_register::evalAct() {
    return Vtb_register___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalInact() {
    return Vtb_register___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalNba() {
    return Vtb_register___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalObs() {
    return Vtb_register___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_register::evalReact() {
    return Vtb_register___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_register::evalPostponed() {
    Vtb_register___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_register::evalFinal() {
    Vtb_register___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersStl() {
    Vtb_register___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersIco() {
    Vtb_register___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersAct() {
    Vtb_register___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersNba() {
    Vtb_register___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersObs() {
    Vtb_register___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_register::dumpTriggersReact() {
    Vtb_register___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vtb_register::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_register::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_register::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_register::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_register::hierName() const { return vlSymsp->name(); }
const char* Vtb_register::modelName() const { return "Vtb_register"; }
unsigned Vtb_register::threads() const { return 1; }
void Vtb_register::prepareClone() const { contextp()->prepareClone(); }
void Vtb_register::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_register::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vtb_register___024root__trace_decl_types(VerilatedFst* tracep);

void Vtb_register___024root__trace_init_top(Vtb_register___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_register___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_register___024root*>(voidSelf);
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_register___024root__trace_decl_types(tracep);
    Vtb_register___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_register___024root__trace_register(Vtb_register___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vtb_register::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_register::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 6);
    Vtb_register___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
