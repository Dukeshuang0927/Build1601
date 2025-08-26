#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>
#include <stdint.h>


template <typename T1>
struct VirtActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2>
struct VirtActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct VirtFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct VirtFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2, typename T3>
struct VirtActionInvoker3
{
	typedef void (*Action)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};
struct VirtActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct GenericVirtActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2>
struct GenericVirtActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1, T2 p2)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct GenericVirtFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (const RuntimeMethod* method, RuntimeObject* obj)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct GenericVirtFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2>
struct InterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1>
struct GenericInterfaceActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename T1, typename T2>
struct GenericInterfaceActionInvoker2
{
	typedef void (*Action)(void*, T1, T2, const RuntimeMethod*);

	static inline void Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1, T2 p2)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		((Action)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R>
struct GenericInterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (const RuntimeMethod* method, RuntimeObject* obj)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct GenericInterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (const RuntimeMethod* method, RuntimeObject* obj, T1 p1)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_interface_invoke_data(method, obj, &invokeData);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};

// System.Action`1<System.Object>
struct Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>
struct Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32[]>
struct Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4;
// System.Collections.Generic.Dictionary`2<System.Int32,System.Object>
struct Dictionary_2_tE1E5B6327FFA2C7AE34A69E0011815C914771C2F;
// System.Collections.Generic.Dictionary`2<System.Object,LitJson.ArrayMetadata>
struct Dictionary_2_t60B8191DE175F6707D46F192E07F0DD005AA8DA8;
// System.Collections.Generic.Dictionary`2<System.Object,System.Object>
struct Dictionary_2_tBD1E3221EBD04CEBDA49B84779912E91F56B958D;
// System.Collections.Generic.Dictionary`2<System.Object,LitJson.ObjectMetadata>
struct Dictionary_2_tE54CFFC5EAE7697279CE4C1019B6ACC997BAABC7;
// System.Collections.Generic.Dictionary`2<System.Object,LitJson.PropertyMetadata>
struct Dictionary_2_t87CF9EC0BCF4DF2EC7E684DB3BB3FFE06D88B1BE;
// System.Collections.Generic.Dictionary`2<System.String,LitJson.PropertyMetadata>
struct Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590;
// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>
struct Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6;
// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>
struct Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A;
// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>
struct Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94;
// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ArrayMetadata>
struct Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704;
// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ExporterFunc>
struct Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28;
// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ImporterFunc>
struct Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366;
// System.Collections.Generic.Dictionary`2<System.Type,System.Reflection.MethodInfo>
struct Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57;
// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ObjectMetadata>
struct Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2;
// System.Func`2<System.Object,System.Int32>
struct Func_2_t0CEE9D1C856153BA9C23BB9D7E929D577AF37A2C;
// System.Func`2<System.Object,System.String>
struct Func_2_t060A650AB95DEF14D4F579FA5999ACEFEEE0FD82;
// System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>
struct IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999;
// System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>
struct IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3;
// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>
struct IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE;
// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>
struct IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354;
// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>
struct IDictionary_2_t279784BA748A8CD0D8821CC831644324A41C80B1;
// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata>
struct IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168;
// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>
struct IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA;
// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata>
struct IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484;
// System.Collections.Generic.IEqualityComparer`1<System.Int32>
struct IEqualityComparer_1_t62010156673DE1460AB1D1CEBE5DCD48665E1A38;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tE6A65C5E45E33FD7D9849FD0914DE3AD32B68050;
// System.Collections.Generic.IEqualityComparer`1<System.Type>
struct IEqualityComparer_1_t7EEC9B4006D6D425748908D52AA799197F29A165;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>
struct KeyCollection_t961F340F8ACCBED42AD893036649507AA35258E2;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Int32,System.Int32[]>
struct KeyCollection_t5077047791109DBE7A0587AB82F2C95BE65B70F7;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,LitJson.PropertyMetadata>
struct KeyCollection_tE1ECDA58282E757AD59AAA9F8782DB21B99E1A2F;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>
struct KeyCollection_tF76AC0014AF39A6F888F941E05E04BCE5F36D6E4;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>
struct KeyCollection_t844639E4AE2CDEA47B5D4BFE76EA4B2BB4A736CD;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>
struct KeyCollection_tD7F6AB5E8BA803690D0DBE259ED34FB7BD54AFA8;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,LitJson.ArrayMetadata>
struct KeyCollection_t6C1E33E2BF64804767F7D6776C1945416ED8029D;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,LitJson.ExporterFunc>
struct KeyCollection_tE1CB7EBAA3BA299FF8AC71A809C8EDFA2ED4C3D1;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,LitJson.ImporterFunc>
struct KeyCollection_t8113F4705BE55D935C1B57D3273DD3C6A9E3C61B;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,System.Reflection.MethodInfo>
struct KeyCollection_t20FA4E22645EF555216D19534E4CE04F93AD971D;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.Type,LitJson.ObjectMetadata>
struct KeyCollection_t9492CB7EFB04D05816D7215E8FF665C012A5A9F0;
// System.Collections.Generic.Stack`1<System.Int32>
struct Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55;
// System.Collections.Generic.Stack`1<System.Object>
struct Stack_1_t92AC5F573A3C00899B24B775A71B4327D588E981;
// System.Collections.Generic.Stack`1<LitJson.WriterContext>
struct Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>
struct ValueCollection_t9F3A6CE2D590F3B64841D5D4E02A4D128DF764CD;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Int32,System.Int32[]>
struct ValueCollection_t741C0DBC2C72DD3AE5DB73E04049022DE427EACA;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,LitJson.PropertyMetadata>
struct ValueCollection_tE14AC7EDFBE07ACC71B92C9AE23C6F3DF3E00258;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>
struct ValueCollection_tCCF5307EC264E5FDACA170CAFFC88F7AEEB51A20;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>
struct ValueCollection_tD51345F635B18AE3A9D92C563D8067D3323D83FB;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>
struct ValueCollection_t29217D0566C1FFB9DEF8FD49D9531094F64DE53D;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,LitJson.ArrayMetadata>
struct ValueCollection_t884D015E58A595CABACD97DA73D2934D81F60046;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,LitJson.ExporterFunc>
struct ValueCollection_tD4D7B4076FA1648D7765045A5D8DF03591071789;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,LitJson.ImporterFunc>
struct ValueCollection_tE1BCA33D7CF48D7850FB104722A2C194831DCB55;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,System.Reflection.MethodInfo>
struct ValueCollection_t6A5808C77FFDFD520F7F8AAC8609449DB987D2DA;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Type,LitJson.ObjectMetadata>
struct ValueCollection_t4C19F325D238970A9CBE3DAB0AB83BA4CB9C5C39;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>[]
struct EntryU5BU5D_tC05AA8F32DFF4C2C547ED680592E1D40011178A8;
// System.Collections.Generic.Dictionary`2/Entry<System.Int32,System.Int32[]>[]
struct EntryU5BU5D_t4599023B1EC79584CD812F5998440BACF3085B58;
// System.Collections.Generic.Dictionary`2/Entry<System.String,LitJson.PropertyMetadata>[]
struct EntryU5BU5D_t6020F738D9C56AD870D7E83A1355496BD8C7308A;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>[]
struct EntryU5BU5D_tD5ADEB69D4F81C6FC6A1C498A47F0E1D7233A3D1;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>[]
struct EntryU5BU5D_t1D80DD634B63313D73B2A60BE290DDF77E5A8A5D;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>[]
struct EntryU5BU5D_t3FF6728ECAF4F852982178CC66C8DFAFE504D641;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,LitJson.ArrayMetadata>[]
struct EntryU5BU5D_t2C08B21BD2C27CFF79AE96CA9F22F6B0F44313D0;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,LitJson.ExporterFunc>[]
struct EntryU5BU5D_t425658736ACC1C331F03629988D97D2572FB6825;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,LitJson.ImporterFunc>[]
struct EntryU5BU5D_t69C95F7FD4A213A5D25A9F4CC28E84F1A46AD867;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,System.Reflection.MethodInfo>[]
struct EntryU5BU5D_tA7F86CAE2EF5AC767669ECEECFD034586476C930;
// System.Collections.Generic.Dictionary`2/Entry<System.Type,LitJson.ObjectMetadata>[]
struct EntryU5BU5D_t56FA2FEF44512AEA7BCE1AF0D75E0856C6A40B67;
// System.Byte[]
struct ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726;
// System.Char[]
struct CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34;
// System.Delegate[]
struct DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8;
// System.Reflection.FieldInfo[]
struct FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E;
// System.Int32[]
struct Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32;
// System.IntPtr[]
struct IntPtrU5BU5D_t27FC72B0409D75AAF33EC42498E8094E95FEE9A6;
// System.Object[]
struct ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE;
// System.Reflection.PropertyInfo[]
struct PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971;
// System.String[]
struct StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A;
// System.Globalization.TokenHashValue[]
struct TokenHashValueU5BU5D_t9A8634CBD651EB5F814E7CF9819D44963D8546D3;
// System.Type[]
struct TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755;
// System.UInt32[]
struct UInt32U5BU5D_tCF06F1E9E72E0302C762578FF5358CC523F2A2CF;
// LitJson.WriterContext[]
struct WriterContextU5BU5D_t2B34FC9D3032774E35DA5E4660028A03952DFEED;
// LitJson.Lexer/StateHandler[]
struct StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5;
// System.ApplicationException
struct ApplicationException_t8D709C0445A040467C6A632AD7F742B25AB2A407;
// System.ArgumentNullException
struct ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB;
// System.Collections.ArrayList
struct ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575;
// System.AsyncCallback
struct AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA;
// System.Reflection.Binder
struct Binder_t2BEE27FD84737D1E79BC47FD67F6D3DD2F2DDA30;
// System.Globalization.Calendar
struct Calendar_t3D638AEAB45F029DF47138EDA4CF9A7CBBB1C32A;
// System.Globalization.CompareInfo
struct CompareInfo_t4AB62EC32E8AF1E469E315620C7E3FB8B0CAE0C9;
// System.Globalization.CultureData
struct CultureData_t53CDF1C5F789A28897415891667799420D3C5529;
// System.Globalization.CultureInfo
struct CultureInfo_t1B787142231DB79ABDCE0659823F908A040E9A98;
// System.Globalization.DateTimeFormatInfo
struct DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90;
// System.Delegate
struct Delegate_t;
// System.DelegateData
struct DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288;
// System.Exception
struct Exception_t;
// LitJson.ExporterFunc
struct ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9;
// System.Reflection.FieldInfo
struct FieldInfo_t;
// LitJson.FsmContext
struct FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6;
// System.Collections.Hashtable
struct Hashtable_t7565AB92A12227AD5BADD6911F10D87EE52509AC;
// System.IAsyncResult
struct IAsyncResult_tC9F97BF36FCF122D29D3101D80642278297BF370;
// System.Collections.IDictionary
struct IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A;
// System.Collections.IDictionaryEnumerator
struct IDictionaryEnumerator_t8A89A8564EADF5FFB8494092DFED7D7C063F1501;
// System.Collections.IEnumerator
struct IEnumerator_t5956F3AFB7ECF1117E3BC5890E7FC7B7F7A04105;
// System.IFormatProvider
struct IFormatProvider_tF2AECC4B14F41D36718920D67F930CED940412DF;
// LitJson.IJsonWrapper
struct IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6;
// LitJson.ImporterFunc
struct ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8;
// LitJson.JsonException
struct JsonException_tA2735C182055BFA75220DCCDE86089713B736A96;
// LitJson.JsonMockWrapper
struct JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D;
// LitJson.JsonReader
struct JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842;
// LitJson.JsonWriter
struct JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C;
// LitJson.Lexer
struct Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686;
// System.Runtime.InteropServices.MarshalAsAttribute
struct MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6;
// System.Reflection.MemberFilter
struct MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81;
// System.Reflection.MemberInfo
struct MemberInfo_t;
// System.Reflection.MethodBase
struct MethodBase_t;
// System.Reflection.MethodInfo
struct MethodInfo_t;
// System.Globalization.NumberFormatInfo
struct NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D;
// System.Reflection.ParameterInfo
struct ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7;
// System.Reflection.PropertyInfo
struct PropertyInfo_t;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F;
// System.String
struct String_t;
// System.Text.StringBuilder
struct StringBuilder_t;
// System.IO.StringReader
struct StringReader_t74E352C280EAC22C878867444978741F19E1F895;
// System.IO.StringWriter
struct StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839;
// System.IO.TextReader
struct TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F;
// System.IO.TextWriter
struct TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643;
// System.Type
struct Type_t;
// System.Void
struct Void_t700C6383A2A510C2CF4DD86DABD5CA9FF70ADAC5;
// LitJson.WrapperFactory
struct WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149;
// LitJson.WriterContext
struct WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6;
// LitJson.Lexer/StateHandler
struct StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Enum_t23B90B40F60E677A8025267341651C94AE079CDA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FieldInfo_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ICollection_tC1E1DED86C0A66845675392606B302452210D5DA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t15C4AE6FA28CC96AF7D1E9949947C8A7AA64B92C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int16_tD0F031114106263BB459DA1F099FF9F42691295A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ParserToken_t2192452CA2E0BADFD175B747E701103CB6FF5A2A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PropertyInfo_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* RuntimeArray_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* RuntimeObject_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringBuilder_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringReader_t74E352C280EAC22C878867444978741F19E1F895_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* String_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D0_0_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D1_1_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D2_2_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D3_3_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D4_4_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D5_5_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D6_6_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D7_7_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D8_8_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D9_9_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DA_10_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DB_11_FieldInfo_var;
IL2CPP_EXTERN_C RuntimeField* U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DC_12_FieldInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral057118C49B28F31FA4955B194753088DDCD94999;
IL2CPP_EXTERN_C String_t* _stringLiteral0B4852B6F2412388B50C99BF806BFE926E4FFEA5;
IL2CPP_EXTERN_C String_t* _stringLiteral1D59E6177FAE880C9EF94663465FEEDCD97D999F;
IL2CPP_EXTERN_C String_t* _stringLiteral3898E7D2C1147692B865B70C530E4BB2264D9234;
IL2CPP_EXTERN_C String_t* _stringLiteral437906DA6527EA9BAA9A971EC5171183BEB85B59;
IL2CPP_EXTERN_C String_t* _stringLiteral5962E944D7340CE47999BF097B4AFD70C1501FB9;
IL2CPP_EXTERN_C String_t* _stringLiteral5BEFD8CC60A79699B5BB00E37BAC5B62D371E174;
IL2CPP_EXTERN_C String_t* _stringLiteral785F17F45C331C415D0A7458E6AAC36966399C51;
IL2CPP_EXTERN_C String_t* _stringLiteral7B6EE056E549534162451A09C7F0AFAC372DBD06;
IL2CPP_EXTERN_C String_t* _stringLiteral7F3238CD8C342B06FB9AB185C610175C84625462;
IL2CPP_EXTERN_C String_t* _stringLiteral84BE6DF7F5E86A94476E7ED44C8A9ACA10E6236A;
IL2CPP_EXTERN_C String_t* _stringLiteral8515553A5B3BDCBB0920E96A5FD0FC34F11C2713;
IL2CPP_EXTERN_C String_t* _stringLiteral8E284AA45C643AAA8D3553AA7AB6A1C3BC3E32D1;
IL2CPP_EXTERN_C String_t* _stringLiteralA7C3FCA8C63E127B542B38A5CA5E3FEEDDD1B122;
IL2CPP_EXTERN_C String_t* _stringLiteralAB6E8D33884A8AB4625102A8EEE80D34FD589540;
IL2CPP_EXTERN_C String_t* _stringLiteralB6F02FE6CD732AB22BD11BE4254D9546F3BEEE58;
IL2CPP_EXTERN_C String_t* _stringLiteralB78F235D4291950A7D101307609C259F3E1F033F;
IL2CPP_EXTERN_C String_t* _stringLiteralC2B624A34AE5F3AF1DE39F5AA12C5DBF59299E28;
IL2CPP_EXTERN_C String_t* _stringLiteralC63496F78F80F09E4841EF5CD0DA8DAF7028FB4B;
IL2CPP_EXTERN_C String_t* _stringLiteralCDA723AA4DBB226A906416AA9BF1C2D4CEC53C89;
IL2CPP_EXTERN_C String_t* _stringLiteralCEE7535349ADB76DD55B08451D311FC3CF06A19C;
IL2CPP_EXTERN_C String_t* _stringLiteralD5DF53EB5CC9A30D6CA4EECD8F9C4882ABF00BB6;
IL2CPP_EXTERN_C String_t* _stringLiteralDA666908BB15F4E1D2649752EC5DCBD0D5C64699;
IL2CPP_EXTERN_C String_t* _stringLiteralECAC83771A00C701043A940F621CC1C765D30D31;
IL2CPP_EXTERN_C String_t* _stringLiteralF7E5EFDC670ACA0D3155DEFB95477AD16E9744EB;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m0042AB3E1A64BB363620361BBE7585680D722E16_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m2EBF1ECBC92F80383944B79DCCDA176099E0BF78_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m99AF4B0CF020CE3078C5BFDAE7E88F74F528287A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m9CEFEB66EA11DF665FD8BEF63605D87B0DD18C30_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mB3D2B76E159C3AF29C45C4B3C6B2DEB693FB982D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mCC0512ACAC06274E4194177C1C4833679206FE22_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mD909E0A139978659E700B0CE49424A936C710762_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mDA11F9C0AC023D35E8894E3DB7A7EE64EC772754_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_mE692271CB185F3449D06E7E023A6249638F23A9E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CReadSkipU3Em__0_mB555A57487195AE4FCC8C49BBCA58F0CA1008D51_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__1_mB0DEC8D8C263BCDBAE481D83D8A8895305327F4D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__2_mAD2A5B1CD0C17492AFEBE2CD9BAA1A0E96F76FE9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__3_mCE13972B683CEE61934ECB9CC7B7B5B767531C1F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__4_mD6A09023FEF1A254D8E0313729C779A20C2727ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__5_m9A2270249D74C186DD56FC9610678706072D8816_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__6_m0C070454D904D6A622C4C1132A308133D62A370A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__7_m17687F248C30A8AF8768A9309C9140D053D08427_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__8_m2D792E71E0BC3277152ABAD7B52FDE839FA0FDED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseExportersU3Em__9_m4E6090E2DEBA573771B1628CF1D6B779BF3CF2CB_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__10_m70147B09E8F334F4F0BBF04B7B47CC0787B9A844_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__11_m7AFE8A9C87BEBA5B77BB6D36A906A62F4A099E2A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__12_m756D728F59C9BD12EA82A13B9AA5B11FD6E431F8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__13_mECBDCBE350CA6C67FED17E375E4BCDF375B431D9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__14_m8844DF3E8F690EE2A74DB31140B137E68F430101_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__15_m760CA241FE2514D9A58F3FCF07598EDB9FFB90F1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__A_mB4C0049F979B51F8F25B65ACB79979CD43FF67CC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__B_mAFD66F7ADDD8C252572602DB13CC3D18952E8765_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__C_m2258F62106B3ECA74D937963D87D82E3CB1A5E57_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__D_m8A1D2547BC9020848F1177E8E0094CBC951A4772_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__E_m91064D8E6981A49A63BB66A64C3609D03B9E142D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonMapper_U3CRegisterBaseImportersU3Em__F_mE6878BB0E72A4E2FEEC9E0DDF3C50CA48AB74949_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonReader__ctor_mB8A487C91C27EFED21EE8DA20120209D683EE3A1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_NextToken_m3B975BE5BFC71722DEEED5DA1BDBFF93ABDBDCAE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State10_m04EDE6B62ECCE82BA9375B9F22612DCB2BCFF04A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State11_m327DF2BD260C846E23D96675FA79A94D2973E738_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State12_mAFB6602BE21B771456A1FC5454BB61ADA95A2AD8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State13_m740BE08DB72E2DB4F46CD1C2F41E71CD555AE945_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State14_m31243F312F134688D483B1063332D0DB520A0306_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State15_m7953358AA12F401EA28A677765B3B61406C68585_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State16_mA614FCE8CF680D54E9E357B649A2467AD2DE9D29_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State17_m3F88E72EC93E0C5DA1A120707C97B78045FD260E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State18_m2BBC1AF4B2C7D69F1959374E237921BAE68A7D4B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State19_m324D05A8BE39695DF39F31E5DC96B9DF521189F5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State1_m116F93302F7C399654EED26DCA5ECFD96F16525C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State20_m21336C730B1E0E07A31FD8814F245ECB570F599B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State21_m0A3F50F71FDBECB94B2ECD25A517ECE79F4696C6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State22_mD78D6125E561E9F741FC55032E6135275A858246_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State23_mC8795C68D9A59244275FF43A7F3C52AC082FA708_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State24_m96048BC78FAC99F972719401CC992FEFA962289C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State25_m8501068D6B966EA28D99DBD9E8F52AA545DD5034_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State26_mCDF916F6C6AD075F0DA5D73175123F11161EFC20_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State27_m0A344540FD82E6BBA5284AFDD095FC1D6DD63030_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State28_m18BAA53C1A2C16A866ED8B577EAD355A6A200305_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State2_m6ED5C4558EA66E9C951F089F81AAF35C46D6F8F0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State3_m6932BF66A565A8C7386D1FC8B8AF176BA220BD7A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State4_mF075882CC0F260E6426E28567BAA681CCF0B4E2D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State5_mE6C86B1D7719B1D3F6221888C48EB1CDE5961A67_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State6_m66E66CE0CB60810EA683FA82C88281F14EBE87CD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State7_m9F7EF6456971E38B3B90375461C1849C2FDFE758_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State8_m53CC2F244B7B9D4CE1ABB12CCF1EE50C28411853_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Lexer_State9_mEE20FD3A1021AF6CB90EC24356553AD01BE76D89_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Push_mF119AF556474C2158D89DA8A859C9CCB5D90EB20_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1__ctor_m5A99F851672747AB4E09228DE7427199BD499125_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Int16_tD0F031114106263BB459DA1F099FF9F42691295A_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* String_t_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var;
IL2CPP_EXTERN_C const RuntimeType* UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_0_0_0_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34;
struct DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8;
struct FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E;
struct Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32;
struct ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE;
struct ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B;
struct PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A;
struct TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755;
struct StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// <Module>
struct U3CModuleU3E_t847BB8C1CF0FA2640E30E0BC4EC7A1EAE89CB935 
{
public:

public:
};


// System.Object


// System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>
struct Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_tC05AA8F32DFF4C2C547ED680592E1D40011178A8* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t961F340F8ACCBED42AD893036649507AA35258E2 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t9F3A6CE2D590F3B64841D5D4E02A4D128DF764CD * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___entries_1)); }
	inline EntryU5BU5D_tC05AA8F32DFF4C2C547ED680592E1D40011178A8* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_tC05AA8F32DFF4C2C547ED680592E1D40011178A8** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_tC05AA8F32DFF4C2C547ED680592E1D40011178A8* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___keys_7)); }
	inline KeyCollection_t961F340F8ACCBED42AD893036649507AA35258E2 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t961F340F8ACCBED42AD893036649507AA35258E2 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t961F340F8ACCBED42AD893036649507AA35258E2 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ___values_8)); }
	inline ValueCollection_t9F3A6CE2D590F3B64841D5D4E02A4D128DF764CD * get_values_8() const { return ___values_8; }
	inline ValueCollection_t9F3A6CE2D590F3B64841D5D4E02A4D128DF764CD ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t9F3A6CE2D590F3B64841D5D4E02A4D128DF764CD * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Int32,System.Int32[]>
struct Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t4599023B1EC79584CD812F5998440BACF3085B58* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t5077047791109DBE7A0587AB82F2C95BE65B70F7 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t741C0DBC2C72DD3AE5DB73E04049022DE427EACA * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___entries_1)); }
	inline EntryU5BU5D_t4599023B1EC79584CD812F5998440BACF3085B58* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t4599023B1EC79584CD812F5998440BACF3085B58** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t4599023B1EC79584CD812F5998440BACF3085B58* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___keys_7)); }
	inline KeyCollection_t5077047791109DBE7A0587AB82F2C95BE65B70F7 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t5077047791109DBE7A0587AB82F2C95BE65B70F7 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t5077047791109DBE7A0587AB82F2C95BE65B70F7 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ___values_8)); }
	inline ValueCollection_t741C0DBC2C72DD3AE5DB73E04049022DE427EACA * get_values_8() const { return ___values_8; }
	inline ValueCollection_t741C0DBC2C72DD3AE5DB73E04049022DE427EACA ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t741C0DBC2C72DD3AE5DB73E04049022DE427EACA * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.String,LitJson.PropertyMetadata>
struct Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t6020F738D9C56AD870D7E83A1355496BD8C7308A* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_tE1ECDA58282E757AD59AAA9F8782DB21B99E1A2F * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_tE14AC7EDFBE07ACC71B92C9AE23C6F3DF3E00258 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___entries_1)); }
	inline EntryU5BU5D_t6020F738D9C56AD870D7E83A1355496BD8C7308A* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t6020F738D9C56AD870D7E83A1355496BD8C7308A** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t6020F738D9C56AD870D7E83A1355496BD8C7308A* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___keys_7)); }
	inline KeyCollection_tE1ECDA58282E757AD59AAA9F8782DB21B99E1A2F * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_tE1ECDA58282E757AD59AAA9F8782DB21B99E1A2F ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_tE1ECDA58282E757AD59AAA9F8782DB21B99E1A2F * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ___values_8)); }
	inline ValueCollection_tE14AC7EDFBE07ACC71B92C9AE23C6F3DF3E00258 * get_values_8() const { return ___values_8; }
	inline ValueCollection_tE14AC7EDFBE07ACC71B92C9AE23C6F3DF3E00258 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_tE14AC7EDFBE07ACC71B92C9AE23C6F3DF3E00258 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>
struct Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_tD5ADEB69D4F81C6FC6A1C498A47F0E1D7233A3D1* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_tF76AC0014AF39A6F888F941E05E04BCE5F36D6E4 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_tCCF5307EC264E5FDACA170CAFFC88F7AEEB51A20 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___entries_1)); }
	inline EntryU5BU5D_tD5ADEB69D4F81C6FC6A1C498A47F0E1D7233A3D1* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_tD5ADEB69D4F81C6FC6A1C498A47F0E1D7233A3D1** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_tD5ADEB69D4F81C6FC6A1C498A47F0E1D7233A3D1* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___keys_7)); }
	inline KeyCollection_tF76AC0014AF39A6F888F941E05E04BCE5F36D6E4 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_tF76AC0014AF39A6F888F941E05E04BCE5F36D6E4 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_tF76AC0014AF39A6F888F941E05E04BCE5F36D6E4 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ___values_8)); }
	inline ValueCollection_tCCF5307EC264E5FDACA170CAFFC88F7AEEB51A20 * get_values_8() const { return ___values_8; }
	inline ValueCollection_tCCF5307EC264E5FDACA170CAFFC88F7AEEB51A20 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_tCCF5307EC264E5FDACA170CAFFC88F7AEEB51A20 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>
struct Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t1D80DD634B63313D73B2A60BE290DDF77E5A8A5D* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t844639E4AE2CDEA47B5D4BFE76EA4B2BB4A736CD * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_tD51345F635B18AE3A9D92C563D8067D3323D83FB * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___entries_1)); }
	inline EntryU5BU5D_t1D80DD634B63313D73B2A60BE290DDF77E5A8A5D* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t1D80DD634B63313D73B2A60BE290DDF77E5A8A5D** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t1D80DD634B63313D73B2A60BE290DDF77E5A8A5D* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___keys_7)); }
	inline KeyCollection_t844639E4AE2CDEA47B5D4BFE76EA4B2BB4A736CD * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t844639E4AE2CDEA47B5D4BFE76EA4B2BB4A736CD ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t844639E4AE2CDEA47B5D4BFE76EA4B2BB4A736CD * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ___values_8)); }
	inline ValueCollection_tD51345F635B18AE3A9D92C563D8067D3323D83FB * get_values_8() const { return ___values_8; }
	inline ValueCollection_tD51345F635B18AE3A9D92C563D8067D3323D83FB ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_tD51345F635B18AE3A9D92C563D8067D3323D83FB * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>
struct Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t3FF6728ECAF4F852982178CC66C8DFAFE504D641* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_tD7F6AB5E8BA803690D0DBE259ED34FB7BD54AFA8 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t29217D0566C1FFB9DEF8FD49D9531094F64DE53D * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___entries_1)); }
	inline EntryU5BU5D_t3FF6728ECAF4F852982178CC66C8DFAFE504D641* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t3FF6728ECAF4F852982178CC66C8DFAFE504D641** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t3FF6728ECAF4F852982178CC66C8DFAFE504D641* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___keys_7)); }
	inline KeyCollection_tD7F6AB5E8BA803690D0DBE259ED34FB7BD54AFA8 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_tD7F6AB5E8BA803690D0DBE259ED34FB7BD54AFA8 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_tD7F6AB5E8BA803690D0DBE259ED34FB7BD54AFA8 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ___values_8)); }
	inline ValueCollection_t29217D0566C1FFB9DEF8FD49D9531094F64DE53D * get_values_8() const { return ___values_8; }
	inline ValueCollection_t29217D0566C1FFB9DEF8FD49D9531094F64DE53D ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t29217D0566C1FFB9DEF8FD49D9531094F64DE53D * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ArrayMetadata>
struct Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t2C08B21BD2C27CFF79AE96CA9F22F6B0F44313D0* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t6C1E33E2BF64804767F7D6776C1945416ED8029D * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t884D015E58A595CABACD97DA73D2934D81F60046 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___entries_1)); }
	inline EntryU5BU5D_t2C08B21BD2C27CFF79AE96CA9F22F6B0F44313D0* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t2C08B21BD2C27CFF79AE96CA9F22F6B0F44313D0** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t2C08B21BD2C27CFF79AE96CA9F22F6B0F44313D0* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___keys_7)); }
	inline KeyCollection_t6C1E33E2BF64804767F7D6776C1945416ED8029D * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t6C1E33E2BF64804767F7D6776C1945416ED8029D ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t6C1E33E2BF64804767F7D6776C1945416ED8029D * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ___values_8)); }
	inline ValueCollection_t884D015E58A595CABACD97DA73D2934D81F60046 * get_values_8() const { return ___values_8; }
	inline ValueCollection_t884D015E58A595CABACD97DA73D2934D81F60046 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t884D015E58A595CABACD97DA73D2934D81F60046 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ExporterFunc>
struct Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t425658736ACC1C331F03629988D97D2572FB6825* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_tE1CB7EBAA3BA299FF8AC71A809C8EDFA2ED4C3D1 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_tD4D7B4076FA1648D7765045A5D8DF03591071789 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___entries_1)); }
	inline EntryU5BU5D_t425658736ACC1C331F03629988D97D2572FB6825* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t425658736ACC1C331F03629988D97D2572FB6825** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t425658736ACC1C331F03629988D97D2572FB6825* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___keys_7)); }
	inline KeyCollection_tE1CB7EBAA3BA299FF8AC71A809C8EDFA2ED4C3D1 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_tE1CB7EBAA3BA299FF8AC71A809C8EDFA2ED4C3D1 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_tE1CB7EBAA3BA299FF8AC71A809C8EDFA2ED4C3D1 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ___values_8)); }
	inline ValueCollection_tD4D7B4076FA1648D7765045A5D8DF03591071789 * get_values_8() const { return ___values_8; }
	inline ValueCollection_tD4D7B4076FA1648D7765045A5D8DF03591071789 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_tD4D7B4076FA1648D7765045A5D8DF03591071789 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ImporterFunc>
struct Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t69C95F7FD4A213A5D25A9F4CC28E84F1A46AD867* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t8113F4705BE55D935C1B57D3273DD3C6A9E3C61B * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_tE1BCA33D7CF48D7850FB104722A2C194831DCB55 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___entries_1)); }
	inline EntryU5BU5D_t69C95F7FD4A213A5D25A9F4CC28E84F1A46AD867* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t69C95F7FD4A213A5D25A9F4CC28E84F1A46AD867** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t69C95F7FD4A213A5D25A9F4CC28E84F1A46AD867* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___keys_7)); }
	inline KeyCollection_t8113F4705BE55D935C1B57D3273DD3C6A9E3C61B * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t8113F4705BE55D935C1B57D3273DD3C6A9E3C61B ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t8113F4705BE55D935C1B57D3273DD3C6A9E3C61B * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ___values_8)); }
	inline ValueCollection_tE1BCA33D7CF48D7850FB104722A2C194831DCB55 * get_values_8() const { return ___values_8; }
	inline ValueCollection_tE1BCA33D7CF48D7850FB104722A2C194831DCB55 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_tE1BCA33D7CF48D7850FB104722A2C194831DCB55 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,System.Reflection.MethodInfo>
struct Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_tA7F86CAE2EF5AC767669ECEECFD034586476C930* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t20FA4E22645EF555216D19534E4CE04F93AD971D * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t6A5808C77FFDFD520F7F8AAC8609449DB987D2DA * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___entries_1)); }
	inline EntryU5BU5D_tA7F86CAE2EF5AC767669ECEECFD034586476C930* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_tA7F86CAE2EF5AC767669ECEECFD034586476C930** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_tA7F86CAE2EF5AC767669ECEECFD034586476C930* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___keys_7)); }
	inline KeyCollection_t20FA4E22645EF555216D19534E4CE04F93AD971D * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t20FA4E22645EF555216D19534E4CE04F93AD971D ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t20FA4E22645EF555216D19534E4CE04F93AD971D * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ___values_8)); }
	inline ValueCollection_t6A5808C77FFDFD520F7F8AAC8609449DB987D2DA * get_values_8() const { return ___values_8; }
	inline ValueCollection_t6A5808C77FFDFD520F7F8AAC8609449DB987D2DA ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t6A5808C77FFDFD520F7F8AAC8609449DB987D2DA * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Dictionary`2<System.Type,LitJson.ObjectMetadata>
struct Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2  : public RuntimeObject
{
public:
	// System.Int32[] System.Collections.Generic.Dictionary`2::buckets
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::entries
	EntryU5BU5D_t56FA2FEF44512AEA7BCE1AF0D75E0856C6A40B67* ___entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::count
	int32_t ___count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::version
	int32_t ___version_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeList
	int32_t ___freeList_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::freeCount
	int32_t ___freeCount_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::comparer
	RuntimeObject* ___comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::keys
	KeyCollection_t9492CB7EFB04D05816D7215E8FF665C012A5A9F0 * ___keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::values
	ValueCollection_t4C19F325D238970A9CBE3DAB0AB83BA4CB9C5C39 * ___values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject * ____syncRoot_9;

public:
	inline static int32_t get_offset_of_buckets_0() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___buckets_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_buckets_0() const { return ___buckets_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_buckets_0() { return &___buckets_0; }
	inline void set_buckets_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___buckets_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___buckets_0), (void*)value);
	}

	inline static int32_t get_offset_of_entries_1() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___entries_1)); }
	inline EntryU5BU5D_t56FA2FEF44512AEA7BCE1AF0D75E0856C6A40B67* get_entries_1() const { return ___entries_1; }
	inline EntryU5BU5D_t56FA2FEF44512AEA7BCE1AF0D75E0856C6A40B67** get_address_of_entries_1() { return &___entries_1; }
	inline void set_entries_1(EntryU5BU5D_t56FA2FEF44512AEA7BCE1AF0D75E0856C6A40B67* value)
	{
		___entries_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___entries_1), (void*)value);
	}

	inline static int32_t get_offset_of_count_2() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___count_2)); }
	inline int32_t get_count_2() const { return ___count_2; }
	inline int32_t* get_address_of_count_2() { return &___count_2; }
	inline void set_count_2(int32_t value)
	{
		___count_2 = value;
	}

	inline static int32_t get_offset_of_version_3() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___version_3)); }
	inline int32_t get_version_3() const { return ___version_3; }
	inline int32_t* get_address_of_version_3() { return &___version_3; }
	inline void set_version_3(int32_t value)
	{
		___version_3 = value;
	}

	inline static int32_t get_offset_of_freeList_4() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___freeList_4)); }
	inline int32_t get_freeList_4() const { return ___freeList_4; }
	inline int32_t* get_address_of_freeList_4() { return &___freeList_4; }
	inline void set_freeList_4(int32_t value)
	{
		___freeList_4 = value;
	}

	inline static int32_t get_offset_of_freeCount_5() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___freeCount_5)); }
	inline int32_t get_freeCount_5() const { return ___freeCount_5; }
	inline int32_t* get_address_of_freeCount_5() { return &___freeCount_5; }
	inline void set_freeCount_5(int32_t value)
	{
		___freeCount_5 = value;
	}

	inline static int32_t get_offset_of_comparer_6() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___comparer_6)); }
	inline RuntimeObject* get_comparer_6() const { return ___comparer_6; }
	inline RuntimeObject** get_address_of_comparer_6() { return &___comparer_6; }
	inline void set_comparer_6(RuntimeObject* value)
	{
		___comparer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___comparer_6), (void*)value);
	}

	inline static int32_t get_offset_of_keys_7() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___keys_7)); }
	inline KeyCollection_t9492CB7EFB04D05816D7215E8FF665C012A5A9F0 * get_keys_7() const { return ___keys_7; }
	inline KeyCollection_t9492CB7EFB04D05816D7215E8FF665C012A5A9F0 ** get_address_of_keys_7() { return &___keys_7; }
	inline void set_keys_7(KeyCollection_t9492CB7EFB04D05816D7215E8FF665C012A5A9F0 * value)
	{
		___keys_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___keys_7), (void*)value);
	}

	inline static int32_t get_offset_of_values_8() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ___values_8)); }
	inline ValueCollection_t4C19F325D238970A9CBE3DAB0AB83BA4CB9C5C39 * get_values_8() const { return ___values_8; }
	inline ValueCollection_t4C19F325D238970A9CBE3DAB0AB83BA4CB9C5C39 ** get_address_of_values_8() { return &___values_8; }
	inline void set_values_8(ValueCollection_t4C19F325D238970A9CBE3DAB0AB83BA4CB9C5C39 * value)
	{
		___values_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___values_8), (void*)value);
	}

	inline static int32_t get_offset_of__syncRoot_9() { return static_cast<int32_t>(offsetof(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2, ____syncRoot_9)); }
	inline RuntimeObject * get__syncRoot_9() const { return ____syncRoot_9; }
	inline RuntimeObject ** get_address_of__syncRoot_9() { return &____syncRoot_9; }
	inline void set__syncRoot_9(RuntimeObject * value)
	{
		____syncRoot_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_9), (void*)value);
	}
};


// System.Collections.Generic.Stack`1<System.Int32>
struct Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55  : public RuntimeObject
{
public:
	// T[] System.Collections.Generic.Stack`1::_array
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ____array_0;
	// System.Int32 System.Collections.Generic.Stack`1::_size
	int32_t ____size_1;
	// System.Int32 System.Collections.Generic.Stack`1::_version
	int32_t ____version_2;
	// System.Object System.Collections.Generic.Stack`1::_syncRoot
	RuntimeObject * ____syncRoot_3;

public:
	inline static int32_t get_offset_of__array_0() { return static_cast<int32_t>(offsetof(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55, ____array_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get__array_0() const { return ____array_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of__array_0() { return &____array_0; }
	inline void set__array_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		____array_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____array_0), (void*)value);
	}

	inline static int32_t get_offset_of__size_1() { return static_cast<int32_t>(offsetof(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55, ____size_1)); }
	inline int32_t get__size_1() const { return ____size_1; }
	inline int32_t* get_address_of__size_1() { return &____size_1; }
	inline void set__size_1(int32_t value)
	{
		____size_1 = value;
	}

	inline static int32_t get_offset_of__version_2() { return static_cast<int32_t>(offsetof(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55, ____version_2)); }
	inline int32_t get__version_2() const { return ____version_2; }
	inline int32_t* get_address_of__version_2() { return &____version_2; }
	inline void set__version_2(int32_t value)
	{
		____version_2 = value;
	}

	inline static int32_t get_offset_of__syncRoot_3() { return static_cast<int32_t>(offsetof(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55, ____syncRoot_3)); }
	inline RuntimeObject * get__syncRoot_3() const { return ____syncRoot_3; }
	inline RuntimeObject ** get_address_of__syncRoot_3() { return &____syncRoot_3; }
	inline void set__syncRoot_3(RuntimeObject * value)
	{
		____syncRoot_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_3), (void*)value);
	}
};


// System.Collections.Generic.Stack`1<LitJson.WriterContext>
struct Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE  : public RuntimeObject
{
public:
	// T[] System.Collections.Generic.Stack`1::_array
	WriterContextU5BU5D_t2B34FC9D3032774E35DA5E4660028A03952DFEED* ____array_0;
	// System.Int32 System.Collections.Generic.Stack`1::_size
	int32_t ____size_1;
	// System.Int32 System.Collections.Generic.Stack`1::_version
	int32_t ____version_2;
	// System.Object System.Collections.Generic.Stack`1::_syncRoot
	RuntimeObject * ____syncRoot_3;

public:
	inline static int32_t get_offset_of__array_0() { return static_cast<int32_t>(offsetof(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE, ____array_0)); }
	inline WriterContextU5BU5D_t2B34FC9D3032774E35DA5E4660028A03952DFEED* get__array_0() const { return ____array_0; }
	inline WriterContextU5BU5D_t2B34FC9D3032774E35DA5E4660028A03952DFEED** get_address_of__array_0() { return &____array_0; }
	inline void set__array_0(WriterContextU5BU5D_t2B34FC9D3032774E35DA5E4660028A03952DFEED* value)
	{
		____array_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____array_0), (void*)value);
	}

	inline static int32_t get_offset_of__size_1() { return static_cast<int32_t>(offsetof(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE, ____size_1)); }
	inline int32_t get__size_1() const { return ____size_1; }
	inline int32_t* get_address_of__size_1() { return &____size_1; }
	inline void set__size_1(int32_t value)
	{
		____size_1 = value;
	}

	inline static int32_t get_offset_of__version_2() { return static_cast<int32_t>(offsetof(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE, ____version_2)); }
	inline int32_t get__version_2() const { return ____version_2; }
	inline int32_t* get_address_of__version_2() { return &____version_2; }
	inline void set__version_2(int32_t value)
	{
		____version_2 = value;
	}

	inline static int32_t get_offset_of__syncRoot_3() { return static_cast<int32_t>(offsetof(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE, ____syncRoot_3)); }
	inline RuntimeObject * get__syncRoot_3() const { return ____syncRoot_3; }
	inline RuntimeObject ** get_address_of__syncRoot_3() { return &____syncRoot_3; }
	inline void set__syncRoot_3(RuntimeObject * value)
	{
		____syncRoot_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_3), (void*)value);
	}
};

struct Il2CppArrayBounds;

// System.Array


// System.Collections.ArrayList
struct ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575  : public RuntimeObject
{
public:
	// System.Object[] System.Collections.ArrayList::_items
	ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* ____items_0;
	// System.Int32 System.Collections.ArrayList::_size
	int32_t ____size_1;
	// System.Int32 System.Collections.ArrayList::_version
	int32_t ____version_2;
	// System.Object System.Collections.ArrayList::_syncRoot
	RuntimeObject * ____syncRoot_3;

public:
	inline static int32_t get_offset_of__items_0() { return static_cast<int32_t>(offsetof(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575, ____items_0)); }
	inline ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* get__items_0() const { return ____items_0; }
	inline ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE** get_address_of__items_0() { return &____items_0; }
	inline void set__items_0(ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* value)
	{
		____items_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____items_0), (void*)value);
	}

	inline static int32_t get_offset_of__size_1() { return static_cast<int32_t>(offsetof(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575, ____size_1)); }
	inline int32_t get__size_1() const { return ____size_1; }
	inline int32_t* get_address_of__size_1() { return &____size_1; }
	inline void set__size_1(int32_t value)
	{
		____size_1 = value;
	}

	inline static int32_t get_offset_of__version_2() { return static_cast<int32_t>(offsetof(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575, ____version_2)); }
	inline int32_t get__version_2() const { return ____version_2; }
	inline int32_t* get_address_of__version_2() { return &____version_2; }
	inline void set__version_2(int32_t value)
	{
		____version_2 = value;
	}

	inline static int32_t get_offset_of__syncRoot_3() { return static_cast<int32_t>(offsetof(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575, ____syncRoot_3)); }
	inline RuntimeObject * get__syncRoot_3() const { return ____syncRoot_3; }
	inline RuntimeObject ** get_address_of__syncRoot_3() { return &____syncRoot_3; }
	inline void set__syncRoot_3(RuntimeObject * value)
	{
		____syncRoot_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____syncRoot_3), (void*)value);
	}
};

struct ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575_StaticFields
{
public:
	// System.Object[] System.Collections.ArrayList::emptyArray
	ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* ___emptyArray_4;

public:
	inline static int32_t get_offset_of_emptyArray_4() { return static_cast<int32_t>(offsetof(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575_StaticFields, ___emptyArray_4)); }
	inline ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* get_emptyArray_4() const { return ___emptyArray_4; }
	inline ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE** get_address_of_emptyArray_4() { return &___emptyArray_4; }
	inline void set_emptyArray_4(ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* value)
	{
		___emptyArray_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___emptyArray_4), (void*)value);
	}
};


// LitJson.FsmContext
struct FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6  : public RuntimeObject
{
public:
	// System.Boolean LitJson.FsmContext::Return
	bool ___Return_0;
	// System.Int32 LitJson.FsmContext::NextState
	int32_t ___NextState_1;
	// LitJson.Lexer LitJson.FsmContext::L
	Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * ___L_2;
	// System.Int32 LitJson.FsmContext::StateStack
	int32_t ___StateStack_3;

public:
	inline static int32_t get_offset_of_Return_0() { return static_cast<int32_t>(offsetof(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6, ___Return_0)); }
	inline bool get_Return_0() const { return ___Return_0; }
	inline bool* get_address_of_Return_0() { return &___Return_0; }
	inline void set_Return_0(bool value)
	{
		___Return_0 = value;
	}

	inline static int32_t get_offset_of_NextState_1() { return static_cast<int32_t>(offsetof(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6, ___NextState_1)); }
	inline int32_t get_NextState_1() const { return ___NextState_1; }
	inline int32_t* get_address_of_NextState_1() { return &___NextState_1; }
	inline void set_NextState_1(int32_t value)
	{
		___NextState_1 = value;
	}

	inline static int32_t get_offset_of_L_2() { return static_cast<int32_t>(offsetof(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6, ___L_2)); }
	inline Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * get_L_2() const { return ___L_2; }
	inline Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 ** get_address_of_L_2() { return &___L_2; }
	inline void set_L_2(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * value)
	{
		___L_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___L_2), (void*)value);
	}

	inline static int32_t get_offset_of_StateStack_3() { return static_cast<int32_t>(offsetof(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6, ___StateStack_3)); }
	inline int32_t get_StateStack_3() const { return ___StateStack_3; }
	inline int32_t* get_address_of_StateStack_3() { return &___StateStack_3; }
	inline void set_StateStack_3(int32_t value)
	{
		___StateStack_3 = value;
	}
};


// LitJson.JsonData
struct JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204  : public RuntimeObject
{
public:

public:
};


// LitJson.JsonMapper
struct JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5  : public RuntimeObject
{
public:

public:
};

struct JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields
{
public:
	// System.Int32 LitJson.JsonMapper::max_nesting_depth
	int32_t ___max_nesting_depth_0;
	// System.IFormatProvider LitJson.JsonMapper::datetime_format
	RuntimeObject* ___datetime_format_1;
	// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> LitJson.JsonMapper::base_exporters_table
	RuntimeObject* ___base_exporters_table_2;
	// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> LitJson.JsonMapper::custom_exporters_table
	RuntimeObject* ___custom_exporters_table_3;
	// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> LitJson.JsonMapper::base_importers_table
	RuntimeObject* ___base_importers_table_4;
	// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> LitJson.JsonMapper::custom_importers_table
	RuntimeObject* ___custom_importers_table_5;
	// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata> LitJson.JsonMapper::array_metadata
	RuntimeObject* ___array_metadata_6;
	// System.Object LitJson.JsonMapper::array_metadata_lock
	RuntimeObject * ___array_metadata_lock_7;
	// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>> LitJson.JsonMapper::conv_ops
	RuntimeObject* ___conv_ops_8;
	// System.Object LitJson.JsonMapper::conv_ops_lock
	RuntimeObject * ___conv_ops_lock_9;
	// System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata> LitJson.JsonMapper::object_metadata
	RuntimeObject* ___object_metadata_10;
	// System.Object LitJson.JsonMapper::object_metadata_lock
	RuntimeObject * ___object_metadata_lock_11;
	// System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>> LitJson.JsonMapper::type_properties
	RuntimeObject* ___type_properties_12;
	// System.Object LitJson.JsonMapper::type_properties_lock
	RuntimeObject * ___type_properties_lock_13;
	// LitJson.JsonWriter LitJson.JsonMapper::static_writer
	JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___static_writer_14;
	// System.Object LitJson.JsonMapper::static_writer_lock
	RuntimeObject * ___static_writer_lock_15;
	// LitJson.WrapperFactory LitJson.JsonMapper::<>f__am$cache10
	WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * ___U3CU3Ef__amU24cache10_16;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache11
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache11_17;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache12
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache12_18;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache13
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache13_19;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache14
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache14_20;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache15
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache15_21;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache16
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache16_22;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache17
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache17_23;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache18
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache18_24;
	// LitJson.ExporterFunc LitJson.JsonMapper::<>f__am$cache19
	ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * ___U3CU3Ef__amU24cache19_25;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1A
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1A_26;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1B
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1B_27;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1C
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1C_28;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1D
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1D_29;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1E
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1E_30;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache1F
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache1F_31;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache20
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache20_32;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache21
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache21_33;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache22
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache22_34;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache23
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache23_35;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache24
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache24_36;
	// LitJson.ImporterFunc LitJson.JsonMapper::<>f__am$cache25
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___U3CU3Ef__amU24cache25_37;

public:
	inline static int32_t get_offset_of_max_nesting_depth_0() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___max_nesting_depth_0)); }
	inline int32_t get_max_nesting_depth_0() const { return ___max_nesting_depth_0; }
	inline int32_t* get_address_of_max_nesting_depth_0() { return &___max_nesting_depth_0; }
	inline void set_max_nesting_depth_0(int32_t value)
	{
		___max_nesting_depth_0 = value;
	}

	inline static int32_t get_offset_of_datetime_format_1() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___datetime_format_1)); }
	inline RuntimeObject* get_datetime_format_1() const { return ___datetime_format_1; }
	inline RuntimeObject** get_address_of_datetime_format_1() { return &___datetime_format_1; }
	inline void set_datetime_format_1(RuntimeObject* value)
	{
		___datetime_format_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___datetime_format_1), (void*)value);
	}

	inline static int32_t get_offset_of_base_exporters_table_2() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___base_exporters_table_2)); }
	inline RuntimeObject* get_base_exporters_table_2() const { return ___base_exporters_table_2; }
	inline RuntimeObject** get_address_of_base_exporters_table_2() { return &___base_exporters_table_2; }
	inline void set_base_exporters_table_2(RuntimeObject* value)
	{
		___base_exporters_table_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___base_exporters_table_2), (void*)value);
	}

	inline static int32_t get_offset_of_custom_exporters_table_3() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___custom_exporters_table_3)); }
	inline RuntimeObject* get_custom_exporters_table_3() const { return ___custom_exporters_table_3; }
	inline RuntimeObject** get_address_of_custom_exporters_table_3() { return &___custom_exporters_table_3; }
	inline void set_custom_exporters_table_3(RuntimeObject* value)
	{
		___custom_exporters_table_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___custom_exporters_table_3), (void*)value);
	}

	inline static int32_t get_offset_of_base_importers_table_4() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___base_importers_table_4)); }
	inline RuntimeObject* get_base_importers_table_4() const { return ___base_importers_table_4; }
	inline RuntimeObject** get_address_of_base_importers_table_4() { return &___base_importers_table_4; }
	inline void set_base_importers_table_4(RuntimeObject* value)
	{
		___base_importers_table_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___base_importers_table_4), (void*)value);
	}

	inline static int32_t get_offset_of_custom_importers_table_5() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___custom_importers_table_5)); }
	inline RuntimeObject* get_custom_importers_table_5() const { return ___custom_importers_table_5; }
	inline RuntimeObject** get_address_of_custom_importers_table_5() { return &___custom_importers_table_5; }
	inline void set_custom_importers_table_5(RuntimeObject* value)
	{
		___custom_importers_table_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___custom_importers_table_5), (void*)value);
	}

	inline static int32_t get_offset_of_array_metadata_6() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___array_metadata_6)); }
	inline RuntimeObject* get_array_metadata_6() const { return ___array_metadata_6; }
	inline RuntimeObject** get_address_of_array_metadata_6() { return &___array_metadata_6; }
	inline void set_array_metadata_6(RuntimeObject* value)
	{
		___array_metadata_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___array_metadata_6), (void*)value);
	}

	inline static int32_t get_offset_of_array_metadata_lock_7() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___array_metadata_lock_7)); }
	inline RuntimeObject * get_array_metadata_lock_7() const { return ___array_metadata_lock_7; }
	inline RuntimeObject ** get_address_of_array_metadata_lock_7() { return &___array_metadata_lock_7; }
	inline void set_array_metadata_lock_7(RuntimeObject * value)
	{
		___array_metadata_lock_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___array_metadata_lock_7), (void*)value);
	}

	inline static int32_t get_offset_of_conv_ops_8() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___conv_ops_8)); }
	inline RuntimeObject* get_conv_ops_8() const { return ___conv_ops_8; }
	inline RuntimeObject** get_address_of_conv_ops_8() { return &___conv_ops_8; }
	inline void set_conv_ops_8(RuntimeObject* value)
	{
		___conv_ops_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___conv_ops_8), (void*)value);
	}

	inline static int32_t get_offset_of_conv_ops_lock_9() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___conv_ops_lock_9)); }
	inline RuntimeObject * get_conv_ops_lock_9() const { return ___conv_ops_lock_9; }
	inline RuntimeObject ** get_address_of_conv_ops_lock_9() { return &___conv_ops_lock_9; }
	inline void set_conv_ops_lock_9(RuntimeObject * value)
	{
		___conv_ops_lock_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___conv_ops_lock_9), (void*)value);
	}

	inline static int32_t get_offset_of_object_metadata_10() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___object_metadata_10)); }
	inline RuntimeObject* get_object_metadata_10() const { return ___object_metadata_10; }
	inline RuntimeObject** get_address_of_object_metadata_10() { return &___object_metadata_10; }
	inline void set_object_metadata_10(RuntimeObject* value)
	{
		___object_metadata_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___object_metadata_10), (void*)value);
	}

	inline static int32_t get_offset_of_object_metadata_lock_11() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___object_metadata_lock_11)); }
	inline RuntimeObject * get_object_metadata_lock_11() const { return ___object_metadata_lock_11; }
	inline RuntimeObject ** get_address_of_object_metadata_lock_11() { return &___object_metadata_lock_11; }
	inline void set_object_metadata_lock_11(RuntimeObject * value)
	{
		___object_metadata_lock_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___object_metadata_lock_11), (void*)value);
	}

	inline static int32_t get_offset_of_type_properties_12() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___type_properties_12)); }
	inline RuntimeObject* get_type_properties_12() const { return ___type_properties_12; }
	inline RuntimeObject** get_address_of_type_properties_12() { return &___type_properties_12; }
	inline void set_type_properties_12(RuntimeObject* value)
	{
		___type_properties_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___type_properties_12), (void*)value);
	}

	inline static int32_t get_offset_of_type_properties_lock_13() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___type_properties_lock_13)); }
	inline RuntimeObject * get_type_properties_lock_13() const { return ___type_properties_lock_13; }
	inline RuntimeObject ** get_address_of_type_properties_lock_13() { return &___type_properties_lock_13; }
	inline void set_type_properties_lock_13(RuntimeObject * value)
	{
		___type_properties_lock_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___type_properties_lock_13), (void*)value);
	}

	inline static int32_t get_offset_of_static_writer_14() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___static_writer_14)); }
	inline JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * get_static_writer_14() const { return ___static_writer_14; }
	inline JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C ** get_address_of_static_writer_14() { return &___static_writer_14; }
	inline void set_static_writer_14(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * value)
	{
		___static_writer_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___static_writer_14), (void*)value);
	}

	inline static int32_t get_offset_of_static_writer_lock_15() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___static_writer_lock_15)); }
	inline RuntimeObject * get_static_writer_lock_15() const { return ___static_writer_lock_15; }
	inline RuntimeObject ** get_address_of_static_writer_lock_15() { return &___static_writer_lock_15; }
	inline void set_static_writer_lock_15(RuntimeObject * value)
	{
		___static_writer_lock_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___static_writer_lock_15), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache10_16() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache10_16)); }
	inline WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * get_U3CU3Ef__amU24cache10_16() const { return ___U3CU3Ef__amU24cache10_16; }
	inline WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 ** get_address_of_U3CU3Ef__amU24cache10_16() { return &___U3CU3Ef__amU24cache10_16; }
	inline void set_U3CU3Ef__amU24cache10_16(WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * value)
	{
		___U3CU3Ef__amU24cache10_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache10_16), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache11_17() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache11_17)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache11_17() const { return ___U3CU3Ef__amU24cache11_17; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache11_17() { return &___U3CU3Ef__amU24cache11_17; }
	inline void set_U3CU3Ef__amU24cache11_17(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache11_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache11_17), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache12_18() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache12_18)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache12_18() const { return ___U3CU3Ef__amU24cache12_18; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache12_18() { return &___U3CU3Ef__amU24cache12_18; }
	inline void set_U3CU3Ef__amU24cache12_18(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache12_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache12_18), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache13_19() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache13_19)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache13_19() const { return ___U3CU3Ef__amU24cache13_19; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache13_19() { return &___U3CU3Ef__amU24cache13_19; }
	inline void set_U3CU3Ef__amU24cache13_19(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache13_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache13_19), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache14_20() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache14_20)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache14_20() const { return ___U3CU3Ef__amU24cache14_20; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache14_20() { return &___U3CU3Ef__amU24cache14_20; }
	inline void set_U3CU3Ef__amU24cache14_20(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache14_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache14_20), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache15_21() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache15_21)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache15_21() const { return ___U3CU3Ef__amU24cache15_21; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache15_21() { return &___U3CU3Ef__amU24cache15_21; }
	inline void set_U3CU3Ef__amU24cache15_21(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache15_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache15_21), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache16_22() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache16_22)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache16_22() const { return ___U3CU3Ef__amU24cache16_22; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache16_22() { return &___U3CU3Ef__amU24cache16_22; }
	inline void set_U3CU3Ef__amU24cache16_22(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache16_22 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache16_22), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache17_23() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache17_23)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache17_23() const { return ___U3CU3Ef__amU24cache17_23; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache17_23() { return &___U3CU3Ef__amU24cache17_23; }
	inline void set_U3CU3Ef__amU24cache17_23(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache17_23 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache17_23), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache18_24() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache18_24)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache18_24() const { return ___U3CU3Ef__amU24cache18_24; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache18_24() { return &___U3CU3Ef__amU24cache18_24; }
	inline void set_U3CU3Ef__amU24cache18_24(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache18_24 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache18_24), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache19_25() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache19_25)); }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * get_U3CU3Ef__amU24cache19_25() const { return ___U3CU3Ef__amU24cache19_25; }
	inline ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 ** get_address_of_U3CU3Ef__amU24cache19_25() { return &___U3CU3Ef__amU24cache19_25; }
	inline void set_U3CU3Ef__amU24cache19_25(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * value)
	{
		___U3CU3Ef__amU24cache19_25 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache19_25), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1A_26() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1A_26)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1A_26() const { return ___U3CU3Ef__amU24cache1A_26; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1A_26() { return &___U3CU3Ef__amU24cache1A_26; }
	inline void set_U3CU3Ef__amU24cache1A_26(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1A_26 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1A_26), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1B_27() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1B_27)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1B_27() const { return ___U3CU3Ef__amU24cache1B_27; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1B_27() { return &___U3CU3Ef__amU24cache1B_27; }
	inline void set_U3CU3Ef__amU24cache1B_27(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1B_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1B_27), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1C_28() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1C_28)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1C_28() const { return ___U3CU3Ef__amU24cache1C_28; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1C_28() { return &___U3CU3Ef__amU24cache1C_28; }
	inline void set_U3CU3Ef__amU24cache1C_28(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1C_28 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1C_28), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1D_29() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1D_29)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1D_29() const { return ___U3CU3Ef__amU24cache1D_29; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1D_29() { return &___U3CU3Ef__amU24cache1D_29; }
	inline void set_U3CU3Ef__amU24cache1D_29(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1D_29 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1D_29), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1E_30() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1E_30)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1E_30() const { return ___U3CU3Ef__amU24cache1E_30; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1E_30() { return &___U3CU3Ef__amU24cache1E_30; }
	inline void set_U3CU3Ef__amU24cache1E_30(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1E_30 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1E_30), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache1F_31() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache1F_31)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache1F_31() const { return ___U3CU3Ef__amU24cache1F_31; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache1F_31() { return &___U3CU3Ef__amU24cache1F_31; }
	inline void set_U3CU3Ef__amU24cache1F_31(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache1F_31 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache1F_31), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache20_32() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache20_32)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache20_32() const { return ___U3CU3Ef__amU24cache20_32; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache20_32() { return &___U3CU3Ef__amU24cache20_32; }
	inline void set_U3CU3Ef__amU24cache20_32(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache20_32 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache20_32), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache21_33() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache21_33)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache21_33() const { return ___U3CU3Ef__amU24cache21_33; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache21_33() { return &___U3CU3Ef__amU24cache21_33; }
	inline void set_U3CU3Ef__amU24cache21_33(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache21_33 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache21_33), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache22_34() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache22_34)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache22_34() const { return ___U3CU3Ef__amU24cache22_34; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache22_34() { return &___U3CU3Ef__amU24cache22_34; }
	inline void set_U3CU3Ef__amU24cache22_34(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache22_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache22_34), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache23_35() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache23_35)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache23_35() const { return ___U3CU3Ef__amU24cache23_35; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache23_35() { return &___U3CU3Ef__amU24cache23_35; }
	inline void set_U3CU3Ef__amU24cache23_35(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache23_35 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache23_35), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache24_36() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache24_36)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache24_36() const { return ___U3CU3Ef__amU24cache24_36; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache24_36() { return &___U3CU3Ef__amU24cache24_36; }
	inline void set_U3CU3Ef__amU24cache24_36(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache24_36 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache24_36), (void*)value);
	}

	inline static int32_t get_offset_of_U3CU3Ef__amU24cache25_37() { return static_cast<int32_t>(offsetof(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields, ___U3CU3Ef__amU24cache25_37)); }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * get_U3CU3Ef__amU24cache25_37() const { return ___U3CU3Ef__amU24cache25_37; }
	inline ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 ** get_address_of_U3CU3Ef__amU24cache25_37() { return &___U3CU3Ef__amU24cache25_37; }
	inline void set_U3CU3Ef__amU24cache25_37(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * value)
	{
		___U3CU3Ef__amU24cache25_37 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___U3CU3Ef__amU24cache25_37), (void*)value);
	}
};


// LitJson.JsonMockWrapper
struct JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D  : public RuntimeObject
{
public:

public:
};


// LitJson.JsonWriter
struct JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C  : public RuntimeObject
{
public:
	// LitJson.WriterContext LitJson.JsonWriter::context
	WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * ___context_1;
	// System.Collections.Generic.Stack`1<LitJson.WriterContext> LitJson.JsonWriter::ctx_stack
	Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * ___ctx_stack_2;
	// System.Boolean LitJson.JsonWriter::has_reached_end
	bool ___has_reached_end_3;
	// System.Char[] LitJson.JsonWriter::hex_seq
	CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___hex_seq_4;
	// System.Int32 LitJson.JsonWriter::indentation
	int32_t ___indentation_5;
	// System.Int32 LitJson.JsonWriter::indent_value
	int32_t ___indent_value_6;
	// System.Text.StringBuilder LitJson.JsonWriter::inst_string_builder
	StringBuilder_t * ___inst_string_builder_7;
	// System.Boolean LitJson.JsonWriter::pretty_print
	bool ___pretty_print_8;
	// System.Boolean LitJson.JsonWriter::validate
	bool ___validate_9;
	// System.IO.TextWriter LitJson.JsonWriter::writer
	TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * ___writer_10;

public:
	inline static int32_t get_offset_of_context_1() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___context_1)); }
	inline WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * get_context_1() const { return ___context_1; }
	inline WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 ** get_address_of_context_1() { return &___context_1; }
	inline void set_context_1(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * value)
	{
		___context_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___context_1), (void*)value);
	}

	inline static int32_t get_offset_of_ctx_stack_2() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___ctx_stack_2)); }
	inline Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * get_ctx_stack_2() const { return ___ctx_stack_2; }
	inline Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE ** get_address_of_ctx_stack_2() { return &___ctx_stack_2; }
	inline void set_ctx_stack_2(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * value)
	{
		___ctx_stack_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ctx_stack_2), (void*)value);
	}

	inline static int32_t get_offset_of_has_reached_end_3() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___has_reached_end_3)); }
	inline bool get_has_reached_end_3() const { return ___has_reached_end_3; }
	inline bool* get_address_of_has_reached_end_3() { return &___has_reached_end_3; }
	inline void set_has_reached_end_3(bool value)
	{
		___has_reached_end_3 = value;
	}

	inline static int32_t get_offset_of_hex_seq_4() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___hex_seq_4)); }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* get_hex_seq_4() const { return ___hex_seq_4; }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34** get_address_of_hex_seq_4() { return &___hex_seq_4; }
	inline void set_hex_seq_4(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* value)
	{
		___hex_seq_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___hex_seq_4), (void*)value);
	}

	inline static int32_t get_offset_of_indentation_5() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___indentation_5)); }
	inline int32_t get_indentation_5() const { return ___indentation_5; }
	inline int32_t* get_address_of_indentation_5() { return &___indentation_5; }
	inline void set_indentation_5(int32_t value)
	{
		___indentation_5 = value;
	}

	inline static int32_t get_offset_of_indent_value_6() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___indent_value_6)); }
	inline int32_t get_indent_value_6() const { return ___indent_value_6; }
	inline int32_t* get_address_of_indent_value_6() { return &___indent_value_6; }
	inline void set_indent_value_6(int32_t value)
	{
		___indent_value_6 = value;
	}

	inline static int32_t get_offset_of_inst_string_builder_7() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___inst_string_builder_7)); }
	inline StringBuilder_t * get_inst_string_builder_7() const { return ___inst_string_builder_7; }
	inline StringBuilder_t ** get_address_of_inst_string_builder_7() { return &___inst_string_builder_7; }
	inline void set_inst_string_builder_7(StringBuilder_t * value)
	{
		___inst_string_builder_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___inst_string_builder_7), (void*)value);
	}

	inline static int32_t get_offset_of_pretty_print_8() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___pretty_print_8)); }
	inline bool get_pretty_print_8() const { return ___pretty_print_8; }
	inline bool* get_address_of_pretty_print_8() { return &___pretty_print_8; }
	inline void set_pretty_print_8(bool value)
	{
		___pretty_print_8 = value;
	}

	inline static int32_t get_offset_of_validate_9() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___validate_9)); }
	inline bool get_validate_9() const { return ___validate_9; }
	inline bool* get_address_of_validate_9() { return &___validate_9; }
	inline void set_validate_9(bool value)
	{
		___validate_9 = value;
	}

	inline static int32_t get_offset_of_writer_10() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C, ___writer_10)); }
	inline TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * get_writer_10() const { return ___writer_10; }
	inline TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 ** get_address_of_writer_10() { return &___writer_10; }
	inline void set_writer_10(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * value)
	{
		___writer_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___writer_10), (void*)value);
	}
};

struct JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields
{
public:
	// System.Globalization.NumberFormatInfo LitJson.JsonWriter::number_format
	NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * ___number_format_0;

public:
	inline static int32_t get_offset_of_number_format_0() { return static_cast<int32_t>(offsetof(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields, ___number_format_0)); }
	inline NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * get_number_format_0() const { return ___number_format_0; }
	inline NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D ** get_address_of_number_format_0() { return &___number_format_0; }
	inline void set_number_format_0(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * value)
	{
		___number_format_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___number_format_0), (void*)value);
	}
};


// LitJson.Lexer
struct Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686  : public RuntimeObject
{
public:
	// System.Boolean LitJson.Lexer::allow_comments
	bool ___allow_comments_2;
	// System.Boolean LitJson.Lexer::allow_single_quoted_strings
	bool ___allow_single_quoted_strings_3;
	// System.Boolean LitJson.Lexer::end_of_input
	bool ___end_of_input_4;
	// LitJson.FsmContext LitJson.Lexer::fsm_context
	FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___fsm_context_5;
	// System.Int32 LitJson.Lexer::input_buffer
	int32_t ___input_buffer_6;
	// System.Int32 LitJson.Lexer::input_char
	int32_t ___input_char_7;
	// System.IO.TextReader LitJson.Lexer::reader
	TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader_8;
	// System.Int32 LitJson.Lexer::state
	int32_t ___state_9;
	// System.Text.StringBuilder LitJson.Lexer::string_buffer
	StringBuilder_t * ___string_buffer_10;
	// System.String LitJson.Lexer::string_value
	String_t* ___string_value_11;
	// System.Int32 LitJson.Lexer::token
	int32_t ___token_12;
	// System.Int32 LitJson.Lexer::unichar
	int32_t ___unichar_13;

public:
	inline static int32_t get_offset_of_allow_comments_2() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___allow_comments_2)); }
	inline bool get_allow_comments_2() const { return ___allow_comments_2; }
	inline bool* get_address_of_allow_comments_2() { return &___allow_comments_2; }
	inline void set_allow_comments_2(bool value)
	{
		___allow_comments_2 = value;
	}

	inline static int32_t get_offset_of_allow_single_quoted_strings_3() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___allow_single_quoted_strings_3)); }
	inline bool get_allow_single_quoted_strings_3() const { return ___allow_single_quoted_strings_3; }
	inline bool* get_address_of_allow_single_quoted_strings_3() { return &___allow_single_quoted_strings_3; }
	inline void set_allow_single_quoted_strings_3(bool value)
	{
		___allow_single_quoted_strings_3 = value;
	}

	inline static int32_t get_offset_of_end_of_input_4() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___end_of_input_4)); }
	inline bool get_end_of_input_4() const { return ___end_of_input_4; }
	inline bool* get_address_of_end_of_input_4() { return &___end_of_input_4; }
	inline void set_end_of_input_4(bool value)
	{
		___end_of_input_4 = value;
	}

	inline static int32_t get_offset_of_fsm_context_5() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___fsm_context_5)); }
	inline FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * get_fsm_context_5() const { return ___fsm_context_5; }
	inline FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 ** get_address_of_fsm_context_5() { return &___fsm_context_5; }
	inline void set_fsm_context_5(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * value)
	{
		___fsm_context_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fsm_context_5), (void*)value);
	}

	inline static int32_t get_offset_of_input_buffer_6() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___input_buffer_6)); }
	inline int32_t get_input_buffer_6() const { return ___input_buffer_6; }
	inline int32_t* get_address_of_input_buffer_6() { return &___input_buffer_6; }
	inline void set_input_buffer_6(int32_t value)
	{
		___input_buffer_6 = value;
	}

	inline static int32_t get_offset_of_input_char_7() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___input_char_7)); }
	inline int32_t get_input_char_7() const { return ___input_char_7; }
	inline int32_t* get_address_of_input_char_7() { return &___input_char_7; }
	inline void set_input_char_7(int32_t value)
	{
		___input_char_7 = value;
	}

	inline static int32_t get_offset_of_reader_8() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___reader_8)); }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * get_reader_8() const { return ___reader_8; }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F ** get_address_of_reader_8() { return &___reader_8; }
	inline void set_reader_8(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * value)
	{
		___reader_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___reader_8), (void*)value);
	}

	inline static int32_t get_offset_of_state_9() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___state_9)); }
	inline int32_t get_state_9() const { return ___state_9; }
	inline int32_t* get_address_of_state_9() { return &___state_9; }
	inline void set_state_9(int32_t value)
	{
		___state_9 = value;
	}

	inline static int32_t get_offset_of_string_buffer_10() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___string_buffer_10)); }
	inline StringBuilder_t * get_string_buffer_10() const { return ___string_buffer_10; }
	inline StringBuilder_t ** get_address_of_string_buffer_10() { return &___string_buffer_10; }
	inline void set_string_buffer_10(StringBuilder_t * value)
	{
		___string_buffer_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___string_buffer_10), (void*)value);
	}

	inline static int32_t get_offset_of_string_value_11() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___string_value_11)); }
	inline String_t* get_string_value_11() const { return ___string_value_11; }
	inline String_t** get_address_of_string_value_11() { return &___string_value_11; }
	inline void set_string_value_11(String_t* value)
	{
		___string_value_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___string_value_11), (void*)value);
	}

	inline static int32_t get_offset_of_token_12() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___token_12)); }
	inline int32_t get_token_12() const { return ___token_12; }
	inline int32_t* get_address_of_token_12() { return &___token_12; }
	inline void set_token_12(int32_t value)
	{
		___token_12 = value;
	}

	inline static int32_t get_offset_of_unichar_13() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686, ___unichar_13)); }
	inline int32_t get_unichar_13() const { return ___unichar_13; }
	inline int32_t* get_address_of_unichar_13() { return &___unichar_13; }
	inline void set_unichar_13(int32_t value)
	{
		___unichar_13 = value;
	}
};

struct Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields
{
public:
	// System.Int32[] LitJson.Lexer::fsm_return_table
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___fsm_return_table_0;
	// LitJson.Lexer/StateHandler[] LitJson.Lexer::fsm_handler_table
	StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* ___fsm_handler_table_1;

public:
	inline static int32_t get_offset_of_fsm_return_table_0() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields, ___fsm_return_table_0)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_fsm_return_table_0() const { return ___fsm_return_table_0; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_fsm_return_table_0() { return &___fsm_return_table_0; }
	inline void set_fsm_return_table_0(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___fsm_return_table_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fsm_return_table_0), (void*)value);
	}

	inline static int32_t get_offset_of_fsm_handler_table_1() { return static_cast<int32_t>(offsetof(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields, ___fsm_handler_table_1)); }
	inline StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* get_fsm_handler_table_1() const { return ___fsm_handler_table_1; }
	inline StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5** get_address_of_fsm_handler_table_1() { return &___fsm_handler_table_1; }
	inline void set_fsm_handler_table_1(StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* value)
	{
		___fsm_handler_table_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fsm_handler_table_1), (void*)value);
	}
};


// System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8  : public RuntimeObject
{
public:
	// System.Object System.MarshalByRefObject::_identity
	RuntimeObject * ____identity_0;

public:
	inline static int32_t get_offset_of__identity_0() { return static_cast<int32_t>(offsetof(MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8, ____identity_0)); }
	inline RuntimeObject * get__identity_0() const { return ____identity_0; }
	inline RuntimeObject ** get_address_of__identity_0() { return &____identity_0; }
	inline void set__identity_0(RuntimeObject * value)
	{
		____identity_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____identity_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8_marshaled_pinvoke
{
	Il2CppIUnknown* ____identity_0;
};
// Native definition for COM marshalling of System.MarshalByRefObject
struct MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8_marshaled_com
{
	Il2CppIUnknown* ____identity_0;
};

// System.Reflection.MemberInfo
struct MemberInfo_t  : public RuntimeObject
{
public:

public:
};


// System.String
struct String_t  : public RuntimeObject
{
public:
	// System.Int32 System.String::m_stringLength
	int32_t ___m_stringLength_0;
	// System.Char System.String::m_firstChar
	Il2CppChar ___m_firstChar_1;

public:
	inline static int32_t get_offset_of_m_stringLength_0() { return static_cast<int32_t>(offsetof(String_t, ___m_stringLength_0)); }
	inline int32_t get_m_stringLength_0() const { return ___m_stringLength_0; }
	inline int32_t* get_address_of_m_stringLength_0() { return &___m_stringLength_0; }
	inline void set_m_stringLength_0(int32_t value)
	{
		___m_stringLength_0 = value;
	}

	inline static int32_t get_offset_of_m_firstChar_1() { return static_cast<int32_t>(offsetof(String_t, ___m_firstChar_1)); }
	inline Il2CppChar get_m_firstChar_1() const { return ___m_firstChar_1; }
	inline Il2CppChar* get_address_of_m_firstChar_1() { return &___m_firstChar_1; }
	inline void set_m_firstChar_1(Il2CppChar value)
	{
		___m_firstChar_1 = value;
	}
};

struct String_t_StaticFields
{
public:
	// System.String System.String::Empty
	String_t* ___Empty_5;

public:
	inline static int32_t get_offset_of_Empty_5() { return static_cast<int32_t>(offsetof(String_t_StaticFields, ___Empty_5)); }
	inline String_t* get_Empty_5() const { return ___Empty_5; }
	inline String_t** get_address_of_Empty_5() { return &___Empty_5; }
	inline void set_Empty_5(String_t* value)
	{
		___Empty_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Empty_5), (void*)value);
	}
};


// System.Text.StringBuilder
struct StringBuilder_t  : public RuntimeObject
{
public:
	// System.Char[] System.Text.StringBuilder::m_ChunkChars
	CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___m_ChunkChars_0;
	// System.Text.StringBuilder System.Text.StringBuilder::m_ChunkPrevious
	StringBuilder_t * ___m_ChunkPrevious_1;
	// System.Int32 System.Text.StringBuilder::m_ChunkLength
	int32_t ___m_ChunkLength_2;
	// System.Int32 System.Text.StringBuilder::m_ChunkOffset
	int32_t ___m_ChunkOffset_3;
	// System.Int32 System.Text.StringBuilder::m_MaxCapacity
	int32_t ___m_MaxCapacity_4;

public:
	inline static int32_t get_offset_of_m_ChunkChars_0() { return static_cast<int32_t>(offsetof(StringBuilder_t, ___m_ChunkChars_0)); }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* get_m_ChunkChars_0() const { return ___m_ChunkChars_0; }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34** get_address_of_m_ChunkChars_0() { return &___m_ChunkChars_0; }
	inline void set_m_ChunkChars_0(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* value)
	{
		___m_ChunkChars_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_ChunkChars_0), (void*)value);
	}

	inline static int32_t get_offset_of_m_ChunkPrevious_1() { return static_cast<int32_t>(offsetof(StringBuilder_t, ___m_ChunkPrevious_1)); }
	inline StringBuilder_t * get_m_ChunkPrevious_1() const { return ___m_ChunkPrevious_1; }
	inline StringBuilder_t ** get_address_of_m_ChunkPrevious_1() { return &___m_ChunkPrevious_1; }
	inline void set_m_ChunkPrevious_1(StringBuilder_t * value)
	{
		___m_ChunkPrevious_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_ChunkPrevious_1), (void*)value);
	}

	inline static int32_t get_offset_of_m_ChunkLength_2() { return static_cast<int32_t>(offsetof(StringBuilder_t, ___m_ChunkLength_2)); }
	inline int32_t get_m_ChunkLength_2() const { return ___m_ChunkLength_2; }
	inline int32_t* get_address_of_m_ChunkLength_2() { return &___m_ChunkLength_2; }
	inline void set_m_ChunkLength_2(int32_t value)
	{
		___m_ChunkLength_2 = value;
	}

	inline static int32_t get_offset_of_m_ChunkOffset_3() { return static_cast<int32_t>(offsetof(StringBuilder_t, ___m_ChunkOffset_3)); }
	inline int32_t get_m_ChunkOffset_3() const { return ___m_ChunkOffset_3; }
	inline int32_t* get_address_of_m_ChunkOffset_3() { return &___m_ChunkOffset_3; }
	inline void set_m_ChunkOffset_3(int32_t value)
	{
		___m_ChunkOffset_3 = value;
	}

	inline static int32_t get_offset_of_m_MaxCapacity_4() { return static_cast<int32_t>(offsetof(StringBuilder_t, ___m_MaxCapacity_4)); }
	inline int32_t get_m_MaxCapacity_4() const { return ___m_MaxCapacity_4; }
	inline int32_t* get_address_of_m_MaxCapacity_4() { return &___m_MaxCapacity_4; }
	inline void set_m_MaxCapacity_4(int32_t value)
	{
		___m_MaxCapacity_4 = value;
	}
};


// System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52  : public RuntimeObject
{
public:

public:
};

// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52_marshaled_com
{
};

// LitJson.WriterContext
struct WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6  : public RuntimeObject
{
public:
	// System.Int32 LitJson.WriterContext::Count
	int32_t ___Count_0;
	// System.Boolean LitJson.WriterContext::InArray
	bool ___InArray_1;
	// System.Boolean LitJson.WriterContext::InObject
	bool ___InObject_2;
	// System.Boolean LitJson.WriterContext::ExpectingValue
	bool ___ExpectingValue_3;

public:
	inline static int32_t get_offset_of_Count_0() { return static_cast<int32_t>(offsetof(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6, ___Count_0)); }
	inline int32_t get_Count_0() const { return ___Count_0; }
	inline int32_t* get_address_of_Count_0() { return &___Count_0; }
	inline void set_Count_0(int32_t value)
	{
		___Count_0 = value;
	}

	inline static int32_t get_offset_of_InArray_1() { return static_cast<int32_t>(offsetof(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6, ___InArray_1)); }
	inline bool get_InArray_1() const { return ___InArray_1; }
	inline bool* get_address_of_InArray_1() { return &___InArray_1; }
	inline void set_InArray_1(bool value)
	{
		___InArray_1 = value;
	}

	inline static int32_t get_offset_of_InObject_2() { return static_cast<int32_t>(offsetof(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6, ___InObject_2)); }
	inline bool get_InObject_2() const { return ___InObject_2; }
	inline bool* get_address_of_InObject_2() { return &___InObject_2; }
	inline void set_InObject_2(bool value)
	{
		___InObject_2 = value;
	}

	inline static int32_t get_offset_of_ExpectingValue_3() { return static_cast<int32_t>(offsetof(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6, ___ExpectingValue_3)); }
	inline bool get_ExpectingValue_3() const { return ___ExpectingValue_3; }
	inline bool* get_address_of_ExpectingValue_3() { return &___ExpectingValue_3; }
	inline void set_ExpectingValue_3(bool value)
	{
		___ExpectingValue_3 = value;
	}
};


// LitJson.ArrayMetadata
struct ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA 
{
public:
	// System.Type LitJson.ArrayMetadata::element_type
	Type_t * ___element_type_0;
	// System.Boolean LitJson.ArrayMetadata::is_array
	bool ___is_array_1;
	// System.Boolean LitJson.ArrayMetadata::is_list
	bool ___is_list_2;

public:
	inline static int32_t get_offset_of_element_type_0() { return static_cast<int32_t>(offsetof(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA, ___element_type_0)); }
	inline Type_t * get_element_type_0() const { return ___element_type_0; }
	inline Type_t ** get_address_of_element_type_0() { return &___element_type_0; }
	inline void set_element_type_0(Type_t * value)
	{
		___element_type_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___element_type_0), (void*)value);
	}

	inline static int32_t get_offset_of_is_array_1() { return static_cast<int32_t>(offsetof(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA, ___is_array_1)); }
	inline bool get_is_array_1() const { return ___is_array_1; }
	inline bool* get_address_of_is_array_1() { return &___is_array_1; }
	inline void set_is_array_1(bool value)
	{
		___is_array_1 = value;
	}

	inline static int32_t get_offset_of_is_list_2() { return static_cast<int32_t>(offsetof(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA, ___is_list_2)); }
	inline bool get_is_list_2() const { return ___is_list_2; }
	inline bool* get_address_of_is_list_2() { return &___is_list_2; }
	inline void set_is_list_2(bool value)
	{
		___is_list_2 = value;
	}
};

// Native definition for P/Invoke marshalling of LitJson.ArrayMetadata
struct ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_pinvoke
{
	Type_t * ___element_type_0;
	int32_t ___is_array_1;
	int32_t ___is_list_2;
};
// Native definition for COM marshalling of LitJson.ArrayMetadata
struct ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_com
{
	Type_t * ___element_type_0;
	int32_t ___is_array_1;
	int32_t ___is_list_2;
};

// System.Boolean
struct Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37 
{
public:
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37, ___m_value_0)); }
	inline bool get_m_value_0() const { return ___m_value_0; }
	inline bool* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(bool value)
	{
		___m_value_0 = value;
	}
};

struct Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields
{
public:
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;

public:
	inline static int32_t get_offset_of_TrueString_5() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields, ___TrueString_5)); }
	inline String_t* get_TrueString_5() const { return ___TrueString_5; }
	inline String_t** get_address_of_TrueString_5() { return &___TrueString_5; }
	inline void set_TrueString_5(String_t* value)
	{
		___TrueString_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___TrueString_5), (void*)value);
	}

	inline static int32_t get_offset_of_FalseString_6() { return static_cast<int32_t>(offsetof(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_StaticFields, ___FalseString_6)); }
	inline String_t* get_FalseString_6() const { return ___FalseString_6; }
	inline String_t** get_address_of_FalseString_6() { return &___FalseString_6; }
	inline void set_FalseString_6(String_t* value)
	{
		___FalseString_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FalseString_6), (void*)value);
	}
};


// System.Byte
struct Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056 
{
public:
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056, ___m_value_0)); }
	inline uint8_t get_m_value_0() const { return ___m_value_0; }
	inline uint8_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint8_t value)
	{
		___m_value_0 = value;
	}
};


// System.Char
struct Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14 
{
public:
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14, ___m_value_0)); }
	inline Il2CppChar get_m_value_0() const { return ___m_value_0; }
	inline Il2CppChar* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(Il2CppChar value)
	{
		___m_value_0 = value;
	}
};

struct Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_StaticFields
{
public:
	// System.Byte[] System.Char::categoryForLatin1
	ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* ___categoryForLatin1_3;

public:
	inline static int32_t get_offset_of_categoryForLatin1_3() { return static_cast<int32_t>(offsetof(Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_StaticFields, ___categoryForLatin1_3)); }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* get_categoryForLatin1_3() const { return ___categoryForLatin1_3; }
	inline ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726** get_address_of_categoryForLatin1_3() { return &___categoryForLatin1_3; }
	inline void set_categoryForLatin1_3(ByteU5BU5D_tDBBEB0E8362242FA7223000D978B0DD19D4B0726* value)
	{
		___categoryForLatin1_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___categoryForLatin1_3), (void*)value);
	}
};


// System.DateTime
struct DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405 
{
public:
	// System.UInt64 System.DateTime::dateData
	uint64_t ___dateData_44;

public:
	inline static int32_t get_offset_of_dateData_44() { return static_cast<int32_t>(offsetof(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405, ___dateData_44)); }
	inline uint64_t get_dateData_44() const { return ___dateData_44; }
	inline uint64_t* get_address_of_dateData_44() { return &___dateData_44; }
	inline void set_dateData_44(uint64_t value)
	{
		___dateData_44 = value;
	}
};

struct DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_StaticFields
{
public:
	// System.Int32[] System.DateTime::DaysToMonth365
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___DaysToMonth365_29;
	// System.Int32[] System.DateTime::DaysToMonth366
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___DaysToMonth366_30;
	// System.DateTime System.DateTime::MinValue
	DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  ___MinValue_31;
	// System.DateTime System.DateTime::MaxValue
	DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  ___MaxValue_32;

public:
	inline static int32_t get_offset_of_DaysToMonth365_29() { return static_cast<int32_t>(offsetof(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_StaticFields, ___DaysToMonth365_29)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_DaysToMonth365_29() const { return ___DaysToMonth365_29; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_DaysToMonth365_29() { return &___DaysToMonth365_29; }
	inline void set_DaysToMonth365_29(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___DaysToMonth365_29 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___DaysToMonth365_29), (void*)value);
	}

	inline static int32_t get_offset_of_DaysToMonth366_30() { return static_cast<int32_t>(offsetof(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_StaticFields, ___DaysToMonth366_30)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_DaysToMonth366_30() const { return ___DaysToMonth366_30; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_DaysToMonth366_30() { return &___DaysToMonth366_30; }
	inline void set_DaysToMonth366_30(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___DaysToMonth366_30 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___DaysToMonth366_30), (void*)value);
	}

	inline static int32_t get_offset_of_MinValue_31() { return static_cast<int32_t>(offsetof(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_StaticFields, ___MinValue_31)); }
	inline DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  get_MinValue_31() const { return ___MinValue_31; }
	inline DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405 * get_address_of_MinValue_31() { return &___MinValue_31; }
	inline void set_MinValue_31(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  value)
	{
		___MinValue_31 = value;
	}

	inline static int32_t get_offset_of_MaxValue_32() { return static_cast<int32_t>(offsetof(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_StaticFields, ___MaxValue_32)); }
	inline DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  get_MaxValue_32() const { return ___MaxValue_32; }
	inline DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405 * get_address_of_MaxValue_32() { return &___MaxValue_32; }
	inline void set_MaxValue_32(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  value)
	{
		___MaxValue_32 = value;
	}
};


// System.Decimal
struct Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 
{
public:
	// System.Int32 System.Decimal::flags
	int32_t ___flags_14;
	// System.Int32 System.Decimal::hi
	int32_t ___hi_15;
	// System.Int32 System.Decimal::lo
	int32_t ___lo_16;
	// System.Int32 System.Decimal::mid
	int32_t ___mid_17;

public:
	inline static int32_t get_offset_of_flags_14() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7, ___flags_14)); }
	inline int32_t get_flags_14() const { return ___flags_14; }
	inline int32_t* get_address_of_flags_14() { return &___flags_14; }
	inline void set_flags_14(int32_t value)
	{
		___flags_14 = value;
	}

	inline static int32_t get_offset_of_hi_15() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7, ___hi_15)); }
	inline int32_t get_hi_15() const { return ___hi_15; }
	inline int32_t* get_address_of_hi_15() { return &___hi_15; }
	inline void set_hi_15(int32_t value)
	{
		___hi_15 = value;
	}

	inline static int32_t get_offset_of_lo_16() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7, ___lo_16)); }
	inline int32_t get_lo_16() const { return ___lo_16; }
	inline int32_t* get_address_of_lo_16() { return &___lo_16; }
	inline void set_lo_16(int32_t value)
	{
		___lo_16 = value;
	}

	inline static int32_t get_offset_of_mid_17() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7, ___mid_17)); }
	inline int32_t get_mid_17() const { return ___mid_17; }
	inline int32_t* get_address_of_mid_17() { return &___mid_17; }
	inline void set_mid_17(int32_t value)
	{
		___mid_17 = value;
	}
};

struct Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields
{
public:
	// System.UInt32[] System.Decimal::Powers10
	UInt32U5BU5D_tCF06F1E9E72E0302C762578FF5358CC523F2A2CF* ___Powers10_6;
	// System.Decimal System.Decimal::Zero
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___Zero_7;
	// System.Decimal System.Decimal::One
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___One_8;
	// System.Decimal System.Decimal::MinusOne
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___MinusOne_9;
	// System.Decimal System.Decimal::MaxValue
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___MaxValue_10;
	// System.Decimal System.Decimal::MinValue
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___MinValue_11;
	// System.Decimal System.Decimal::NearNegativeZero
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___NearNegativeZero_12;
	// System.Decimal System.Decimal::NearPositiveZero
	Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___NearPositiveZero_13;

public:
	inline static int32_t get_offset_of_Powers10_6() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___Powers10_6)); }
	inline UInt32U5BU5D_tCF06F1E9E72E0302C762578FF5358CC523F2A2CF* get_Powers10_6() const { return ___Powers10_6; }
	inline UInt32U5BU5D_tCF06F1E9E72E0302C762578FF5358CC523F2A2CF** get_address_of_Powers10_6() { return &___Powers10_6; }
	inline void set_Powers10_6(UInt32U5BU5D_tCF06F1E9E72E0302C762578FF5358CC523F2A2CF* value)
	{
		___Powers10_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Powers10_6), (void*)value);
	}

	inline static int32_t get_offset_of_Zero_7() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___Zero_7)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_Zero_7() const { return ___Zero_7; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_Zero_7() { return &___Zero_7; }
	inline void set_Zero_7(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___Zero_7 = value;
	}

	inline static int32_t get_offset_of_One_8() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___One_8)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_One_8() const { return ___One_8; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_One_8() { return &___One_8; }
	inline void set_One_8(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___One_8 = value;
	}

	inline static int32_t get_offset_of_MinusOne_9() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___MinusOne_9)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_MinusOne_9() const { return ___MinusOne_9; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_MinusOne_9() { return &___MinusOne_9; }
	inline void set_MinusOne_9(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___MinusOne_9 = value;
	}

	inline static int32_t get_offset_of_MaxValue_10() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___MaxValue_10)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_MaxValue_10() const { return ___MaxValue_10; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_MaxValue_10() { return &___MaxValue_10; }
	inline void set_MaxValue_10(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___MaxValue_10 = value;
	}

	inline static int32_t get_offset_of_MinValue_11() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___MinValue_11)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_MinValue_11() const { return ___MinValue_11; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_MinValue_11() { return &___MinValue_11; }
	inline void set_MinValue_11(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___MinValue_11 = value;
	}

	inline static int32_t get_offset_of_NearNegativeZero_12() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___NearNegativeZero_12)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_NearNegativeZero_12() const { return ___NearNegativeZero_12; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_NearNegativeZero_12() { return &___NearNegativeZero_12; }
	inline void set_NearNegativeZero_12(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___NearNegativeZero_12 = value;
	}

	inline static int32_t get_offset_of_NearPositiveZero_13() { return static_cast<int32_t>(offsetof(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_StaticFields, ___NearPositiveZero_13)); }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  get_NearPositiveZero_13() const { return ___NearPositiveZero_13; }
	inline Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 * get_address_of_NearPositiveZero_13() { return &___NearPositiveZero_13; }
	inline void set_NearPositiveZero_13(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  value)
	{
		___NearPositiveZero_13 = value;
	}
};


// System.Double
struct Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181 
{
public:
	// System.Double System.Double::m_value
	double ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181, ___m_value_0)); }
	inline double get_m_value_0() const { return ___m_value_0; }
	inline double* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(double value)
	{
		___m_value_0 = value;
	}
};

struct Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_StaticFields
{
public:
	// System.Double System.Double::NegativeZero
	double ___NegativeZero_7;

public:
	inline static int32_t get_offset_of_NegativeZero_7() { return static_cast<int32_t>(offsetof(Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_StaticFields, ___NegativeZero_7)); }
	inline double get_NegativeZero_7() const { return ___NegativeZero_7; }
	inline double* get_address_of_NegativeZero_7() { return &___NegativeZero_7; }
	inline void set_NegativeZero_7(double value)
	{
		___NegativeZero_7 = value;
	}
};


// System.Enum
struct Enum_t23B90B40F60E677A8025267341651C94AE079CDA  : public ValueType_tDBF999C1B75C48C68621878250DBF6CDBCF51E52
{
public:

public:
};

struct Enum_t23B90B40F60E677A8025267341651C94AE079CDA_StaticFields
{
public:
	// System.Char[] System.Enum::enumSeperatorCharArray
	CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___enumSeperatorCharArray_0;

public:
	inline static int32_t get_offset_of_enumSeperatorCharArray_0() { return static_cast<int32_t>(offsetof(Enum_t23B90B40F60E677A8025267341651C94AE079CDA_StaticFields, ___enumSeperatorCharArray_0)); }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* get_enumSeperatorCharArray_0() const { return ___enumSeperatorCharArray_0; }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34** get_address_of_enumSeperatorCharArray_0() { return &___enumSeperatorCharArray_0; }
	inline void set_enumSeperatorCharArray_0(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* value)
	{
		___enumSeperatorCharArray_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___enumSeperatorCharArray_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.Enum
struct Enum_t23B90B40F60E677A8025267341651C94AE079CDA_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.Enum
struct Enum_t23B90B40F60E677A8025267341651C94AE079CDA_marshaled_com
{
};

// System.Reflection.FieldInfo
struct FieldInfo_t  : public MemberInfo_t
{
public:

public:
};


// System.Int16
struct Int16_tD0F031114106263BB459DA1F099FF9F42691295A 
{
public:
	// System.Int16 System.Int16::m_value
	int16_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Int16_tD0F031114106263BB459DA1F099FF9F42691295A, ___m_value_0)); }
	inline int16_t get_m_value_0() const { return ___m_value_0; }
	inline int16_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int16_t value)
	{
		___m_value_0 = value;
	}
};


// System.Int32
struct Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046 
{
public:
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046, ___m_value_0)); }
	inline int32_t get_m_value_0() const { return ___m_value_0; }
	inline int32_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int32_t value)
	{
		___m_value_0 = value;
	}
};


// System.Int64
struct Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3 
{
public:
	// System.Int64 System.Int64::m_value
	int64_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3, ___m_value_0)); }
	inline int64_t get_m_value_0() const { return ___m_value_0; }
	inline int64_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int64_t value)
	{
		___m_value_0 = value;
	}
};


// System.IntPtr
struct IntPtr_t 
{
public:
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(IntPtr_t, ___m_value_0)); }
	inline void* get_m_value_0() const { return ___m_value_0; }
	inline void** get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(void* value)
	{
		___m_value_0 = value;
	}
};

struct IntPtr_t_StaticFields
{
public:
	// System.IntPtr System.IntPtr::Zero
	intptr_t ___Zero_1;

public:
	inline static int32_t get_offset_of_Zero_1() { return static_cast<int32_t>(offsetof(IntPtr_t_StaticFields, ___Zero_1)); }
	inline intptr_t get_Zero_1() const { return ___Zero_1; }
	inline intptr_t* get_address_of_Zero_1() { return &___Zero_1; }
	inline void set_Zero_1(intptr_t value)
	{
		___Zero_1 = value;
	}
};


// System.Reflection.MethodBase
struct MethodBase_t  : public MemberInfo_t
{
public:

public:
};


// LitJson.ObjectMetadata
struct ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 
{
public:
	// System.Type LitJson.ObjectMetadata::element_type
	Type_t * ___element_type_0;
	// System.Boolean LitJson.ObjectMetadata::is_dictionary
	bool ___is_dictionary_1;
	// System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata> LitJson.ObjectMetadata::properties
	RuntimeObject* ___properties_2;

public:
	inline static int32_t get_offset_of_element_type_0() { return static_cast<int32_t>(offsetof(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58, ___element_type_0)); }
	inline Type_t * get_element_type_0() const { return ___element_type_0; }
	inline Type_t ** get_address_of_element_type_0() { return &___element_type_0; }
	inline void set_element_type_0(Type_t * value)
	{
		___element_type_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___element_type_0), (void*)value);
	}

	inline static int32_t get_offset_of_is_dictionary_1() { return static_cast<int32_t>(offsetof(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58, ___is_dictionary_1)); }
	inline bool get_is_dictionary_1() const { return ___is_dictionary_1; }
	inline bool* get_address_of_is_dictionary_1() { return &___is_dictionary_1; }
	inline void set_is_dictionary_1(bool value)
	{
		___is_dictionary_1 = value;
	}

	inline static int32_t get_offset_of_properties_2() { return static_cast<int32_t>(offsetof(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58, ___properties_2)); }
	inline RuntimeObject* get_properties_2() const { return ___properties_2; }
	inline RuntimeObject** get_address_of_properties_2() { return &___properties_2; }
	inline void set_properties_2(RuntimeObject* value)
	{
		___properties_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___properties_2), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of LitJson.ObjectMetadata
struct ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_pinvoke
{
	Type_t * ___element_type_0;
	int32_t ___is_dictionary_1;
	RuntimeObject* ___properties_2;
};
// Native definition for COM marshalling of LitJson.ObjectMetadata
struct ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_com
{
	Type_t * ___element_type_0;
	int32_t ___is_dictionary_1;
	RuntimeObject* ___properties_2;
};

// System.Reflection.PropertyInfo
struct PropertyInfo_t  : public MemberInfo_t
{
public:

public:
};


// LitJson.PropertyMetadata
struct PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7 
{
public:
	// System.Reflection.MemberInfo LitJson.PropertyMetadata::Info
	MemberInfo_t * ___Info_0;
	// System.Boolean LitJson.PropertyMetadata::IsField
	bool ___IsField_1;
	// System.Type LitJson.PropertyMetadata::Type
	Type_t * ___Type_2;

public:
	inline static int32_t get_offset_of_Info_0() { return static_cast<int32_t>(offsetof(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7, ___Info_0)); }
	inline MemberInfo_t * get_Info_0() const { return ___Info_0; }
	inline MemberInfo_t ** get_address_of_Info_0() { return &___Info_0; }
	inline void set_Info_0(MemberInfo_t * value)
	{
		___Info_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Info_0), (void*)value);
	}

	inline static int32_t get_offset_of_IsField_1() { return static_cast<int32_t>(offsetof(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7, ___IsField_1)); }
	inline bool get_IsField_1() const { return ___IsField_1; }
	inline bool* get_address_of_IsField_1() { return &___IsField_1; }
	inline void set_IsField_1(bool value)
	{
		___IsField_1 = value;
	}

	inline static int32_t get_offset_of_Type_2() { return static_cast<int32_t>(offsetof(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7, ___Type_2)); }
	inline Type_t * get_Type_2() const { return ___Type_2; }
	inline Type_t ** get_address_of_Type_2() { return &___Type_2; }
	inline void set_Type_2(Type_t * value)
	{
		___Type_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Type_2), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of LitJson.PropertyMetadata
struct PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_pinvoke
{
	MemberInfo_t * ___Info_0;
	int32_t ___IsField_1;
	Type_t * ___Type_2;
};
// Native definition for COM marshalling of LitJson.PropertyMetadata
struct PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_com
{
	MemberInfo_t * ___Info_0;
	int32_t ___IsField_1;
	Type_t * ___Type_2;
};

// System.SByte
struct SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B 
{
public:
	// System.SByte System.SByte::m_value
	int8_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B, ___m_value_0)); }
	inline int8_t get_m_value_0() const { return ___m_value_0; }
	inline int8_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(int8_t value)
	{
		___m_value_0 = value;
	}
};


// System.Single
struct Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E 
{
public:
	// System.Single System.Single::m_value
	float ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E, ___m_value_0)); }
	inline float get_m_value_0() const { return ___m_value_0; }
	inline float* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(float value)
	{
		___m_value_0 = value;
	}
};


// System.IO.TextReader
struct TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F  : public MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8
{
public:

public:
};

struct TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F_StaticFields
{
public:
	// System.Func`2<System.Object,System.String> System.IO.TextReader::_ReadLineDelegate
	Func_2_t060A650AB95DEF14D4F579FA5999ACEFEEE0FD82 * ____ReadLineDelegate_1;
	// System.Func`2<System.Object,System.Int32> System.IO.TextReader::_ReadDelegate
	Func_2_t0CEE9D1C856153BA9C23BB9D7E929D577AF37A2C * ____ReadDelegate_2;
	// System.IO.TextReader System.IO.TextReader::Null
	TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___Null_3;

public:
	inline static int32_t get_offset_of__ReadLineDelegate_1() { return static_cast<int32_t>(offsetof(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F_StaticFields, ____ReadLineDelegate_1)); }
	inline Func_2_t060A650AB95DEF14D4F579FA5999ACEFEEE0FD82 * get__ReadLineDelegate_1() const { return ____ReadLineDelegate_1; }
	inline Func_2_t060A650AB95DEF14D4F579FA5999ACEFEEE0FD82 ** get_address_of__ReadLineDelegate_1() { return &____ReadLineDelegate_1; }
	inline void set__ReadLineDelegate_1(Func_2_t060A650AB95DEF14D4F579FA5999ACEFEEE0FD82 * value)
	{
		____ReadLineDelegate_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____ReadLineDelegate_1), (void*)value);
	}

	inline static int32_t get_offset_of__ReadDelegate_2() { return static_cast<int32_t>(offsetof(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F_StaticFields, ____ReadDelegate_2)); }
	inline Func_2_t0CEE9D1C856153BA9C23BB9D7E929D577AF37A2C * get__ReadDelegate_2() const { return ____ReadDelegate_2; }
	inline Func_2_t0CEE9D1C856153BA9C23BB9D7E929D577AF37A2C ** get_address_of__ReadDelegate_2() { return &____ReadDelegate_2; }
	inline void set__ReadDelegate_2(Func_2_t0CEE9D1C856153BA9C23BB9D7E929D577AF37A2C * value)
	{
		____ReadDelegate_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____ReadDelegate_2), (void*)value);
	}

	inline static int32_t get_offset_of_Null_3() { return static_cast<int32_t>(offsetof(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F_StaticFields, ___Null_3)); }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * get_Null_3() const { return ___Null_3; }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F ** get_address_of_Null_3() { return &___Null_3; }
	inline void set_Null_3(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * value)
	{
		___Null_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Null_3), (void*)value);
	}
};


// System.IO.TextWriter
struct TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643  : public MarshalByRefObject_tD4DF91B488B284F899417EC468D8E50E933306A8
{
public:
	// System.Char[] System.IO.TextWriter::CoreNewLine
	CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___CoreNewLine_9;
	// System.IFormatProvider System.IO.TextWriter::InternalFormatProvider
	RuntimeObject* ___InternalFormatProvider_10;

public:
	inline static int32_t get_offset_of_CoreNewLine_9() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643, ___CoreNewLine_9)); }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* get_CoreNewLine_9() const { return ___CoreNewLine_9; }
	inline CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34** get_address_of_CoreNewLine_9() { return &___CoreNewLine_9; }
	inline void set_CoreNewLine_9(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* value)
	{
		___CoreNewLine_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___CoreNewLine_9), (void*)value);
	}

	inline static int32_t get_offset_of_InternalFormatProvider_10() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643, ___InternalFormatProvider_10)); }
	inline RuntimeObject* get_InternalFormatProvider_10() const { return ___InternalFormatProvider_10; }
	inline RuntimeObject** get_address_of_InternalFormatProvider_10() { return &___InternalFormatProvider_10; }
	inline void set_InternalFormatProvider_10(RuntimeObject* value)
	{
		___InternalFormatProvider_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___InternalFormatProvider_10), (void*)value);
	}
};

struct TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields
{
public:
	// System.IO.TextWriter System.IO.TextWriter::Null
	TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * ___Null_1;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteCharDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteCharDelegate_2;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteStringDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteStringDelegate_3;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteCharArrayRangeDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteCharArrayRangeDelegate_4;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteLineCharDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteLineCharDelegate_5;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteLineStringDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteLineStringDelegate_6;
	// System.Action`1<System.Object> System.IO.TextWriter::_WriteLineCharArrayRangeDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____WriteLineCharArrayRangeDelegate_7;
	// System.Action`1<System.Object> System.IO.TextWriter::_FlushDelegate
	Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * ____FlushDelegate_8;

public:
	inline static int32_t get_offset_of_Null_1() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ___Null_1)); }
	inline TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * get_Null_1() const { return ___Null_1; }
	inline TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 ** get_address_of_Null_1() { return &___Null_1; }
	inline void set_Null_1(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * value)
	{
		___Null_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Null_1), (void*)value);
	}

	inline static int32_t get_offset_of__WriteCharDelegate_2() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteCharDelegate_2)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteCharDelegate_2() const { return ____WriteCharDelegate_2; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteCharDelegate_2() { return &____WriteCharDelegate_2; }
	inline void set__WriteCharDelegate_2(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteCharDelegate_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteCharDelegate_2), (void*)value);
	}

	inline static int32_t get_offset_of__WriteStringDelegate_3() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteStringDelegate_3)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteStringDelegate_3() const { return ____WriteStringDelegate_3; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteStringDelegate_3() { return &____WriteStringDelegate_3; }
	inline void set__WriteStringDelegate_3(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteStringDelegate_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteStringDelegate_3), (void*)value);
	}

	inline static int32_t get_offset_of__WriteCharArrayRangeDelegate_4() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteCharArrayRangeDelegate_4)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteCharArrayRangeDelegate_4() const { return ____WriteCharArrayRangeDelegate_4; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteCharArrayRangeDelegate_4() { return &____WriteCharArrayRangeDelegate_4; }
	inline void set__WriteCharArrayRangeDelegate_4(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteCharArrayRangeDelegate_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteCharArrayRangeDelegate_4), (void*)value);
	}

	inline static int32_t get_offset_of__WriteLineCharDelegate_5() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteLineCharDelegate_5)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteLineCharDelegate_5() const { return ____WriteLineCharDelegate_5; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteLineCharDelegate_5() { return &____WriteLineCharDelegate_5; }
	inline void set__WriteLineCharDelegate_5(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteLineCharDelegate_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteLineCharDelegate_5), (void*)value);
	}

	inline static int32_t get_offset_of__WriteLineStringDelegate_6() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteLineStringDelegate_6)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteLineStringDelegate_6() const { return ____WriteLineStringDelegate_6; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteLineStringDelegate_6() { return &____WriteLineStringDelegate_6; }
	inline void set__WriteLineStringDelegate_6(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteLineStringDelegate_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteLineStringDelegate_6), (void*)value);
	}

	inline static int32_t get_offset_of__WriteLineCharArrayRangeDelegate_7() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____WriteLineCharArrayRangeDelegate_7)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__WriteLineCharArrayRangeDelegate_7() const { return ____WriteLineCharArrayRangeDelegate_7; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__WriteLineCharArrayRangeDelegate_7() { return &____WriteLineCharArrayRangeDelegate_7; }
	inline void set__WriteLineCharArrayRangeDelegate_7(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____WriteLineCharArrayRangeDelegate_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____WriteLineCharArrayRangeDelegate_7), (void*)value);
	}

	inline static int32_t get_offset_of__FlushDelegate_8() { return static_cast<int32_t>(offsetof(TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643_StaticFields, ____FlushDelegate_8)); }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * get__FlushDelegate_8() const { return ____FlushDelegate_8; }
	inline Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC ** get_address_of__FlushDelegate_8() { return &____FlushDelegate_8; }
	inline void set__FlushDelegate_8(Action_1_tD9663D9715FAA4E62035CFCF1AD4D094EE7872DC * value)
	{
		____FlushDelegate_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____FlushDelegate_8), (void*)value);
	}
};


// System.UInt16
struct UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD 
{
public:
	// System.UInt16 System.UInt16::m_value
	uint16_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD, ___m_value_0)); }
	inline uint16_t get_m_value_0() const { return ___m_value_0; }
	inline uint16_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint16_t value)
	{
		___m_value_0 = value;
	}
};


// System.UInt32
struct UInt32_tE60352A06233E4E69DD198BCC67142159F686B15 
{
public:
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(UInt32_tE60352A06233E4E69DD198BCC67142159F686B15, ___m_value_0)); }
	inline uint32_t get_m_value_0() const { return ___m_value_0; }
	inline uint32_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint32_t value)
	{
		___m_value_0 = value;
	}
};


// System.UInt64
struct UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281 
{
public:
	// System.UInt64 System.UInt64::m_value
	uint64_t ___m_value_0;

public:
	inline static int32_t get_offset_of_m_value_0() { return static_cast<int32_t>(offsetof(UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281, ___m_value_0)); }
	inline uint64_t get_m_value_0() const { return ___m_value_0; }
	inline uint64_t* get_address_of_m_value_0() { return &___m_value_0; }
	inline void set_m_value_0(uint64_t value)
	{
		___m_value_0 = value;
	}
};


// System.Void
struct Void_t700C6383A2A510C2CF4DD86DABD5CA9FF70ADAC5 
{
public:
	union
	{
		struct
		{
		};
		uint8_t Void_t700C6383A2A510C2CF4DD86DABD5CA9FF70ADAC5__padding[1];
	};

public:
};


// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=112
struct U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244 
{
public:
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244__padding[112];
	};

public:
};


// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12
struct U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC 
{
public:
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC__padding[12];
	};

public:
};


// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}
struct U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750  : public RuntimeObject
{
public:

public:
};

struct U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields
{
public:
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-0
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D0_0;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-1
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D1_1;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-2
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D2_2;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-3
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D3_3;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-4
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D4_4;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-5
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D5_5;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-6
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D6_6;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-7
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D7_7;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-8
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D8_8;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-9
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2D9_9;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-A
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2DA_10;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=12 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-B
	U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  ___U24fieldU2DB_11;
	// <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}/$ArrayType=112 <PrivateImplementationDetails>{ce542deb-edbb-4bdc-83fe-41db6d13b064}::$field-C
	U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244  ___U24fieldU2DC_12;

public:
	inline static int32_t get_offset_of_U24fieldU2D0_0() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D0_0)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D0_0() const { return ___U24fieldU2D0_0; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D0_0() { return &___U24fieldU2D0_0; }
	inline void set_U24fieldU2D0_0(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D0_0 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D1_1() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D1_1)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D1_1() const { return ___U24fieldU2D1_1; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D1_1() { return &___U24fieldU2D1_1; }
	inline void set_U24fieldU2D1_1(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D1_1 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D2_2() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D2_2)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D2_2() const { return ___U24fieldU2D2_2; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D2_2() { return &___U24fieldU2D2_2; }
	inline void set_U24fieldU2D2_2(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D2_2 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D3_3() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D3_3)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D3_3() const { return ___U24fieldU2D3_3; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D3_3() { return &___U24fieldU2D3_3; }
	inline void set_U24fieldU2D3_3(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D3_3 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D4_4() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D4_4)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D4_4() const { return ___U24fieldU2D4_4; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D4_4() { return &___U24fieldU2D4_4; }
	inline void set_U24fieldU2D4_4(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D4_4 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D5_5() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D5_5)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D5_5() const { return ___U24fieldU2D5_5; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D5_5() { return &___U24fieldU2D5_5; }
	inline void set_U24fieldU2D5_5(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D5_5 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D6_6() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D6_6)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D6_6() const { return ___U24fieldU2D6_6; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D6_6() { return &___U24fieldU2D6_6; }
	inline void set_U24fieldU2D6_6(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D6_6 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D7_7() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D7_7)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D7_7() const { return ___U24fieldU2D7_7; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D7_7() { return &___U24fieldU2D7_7; }
	inline void set_U24fieldU2D7_7(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D7_7 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D8_8() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D8_8)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D8_8() const { return ___U24fieldU2D8_8; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D8_8() { return &___U24fieldU2D8_8; }
	inline void set_U24fieldU2D8_8(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D8_8 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2D9_9() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2D9_9)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2D9_9() const { return ___U24fieldU2D9_9; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2D9_9() { return &___U24fieldU2D9_9; }
	inline void set_U24fieldU2D9_9(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2D9_9 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2DA_10() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2DA_10)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2DA_10() const { return ___U24fieldU2DA_10; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2DA_10() { return &___U24fieldU2DA_10; }
	inline void set_U24fieldU2DA_10(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2DA_10 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2DB_11() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2DB_11)); }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  get_U24fieldU2DB_11() const { return ___U24fieldU2DB_11; }
	inline U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC * get_address_of_U24fieldU2DB_11() { return &___U24fieldU2DB_11; }
	inline void set_U24fieldU2DB_11(U24ArrayTypeU3D12_t87836827ADC274726F23803597740C73D44A93CC  value)
	{
		___U24fieldU2DB_11 = value;
	}

	inline static int32_t get_offset_of_U24fieldU2DC_12() { return static_cast<int32_t>(offsetof(U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750_StaticFields, ___U24fieldU2DC_12)); }
	inline U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244  get_U24fieldU2DC_12() const { return ___U24fieldU2DC_12; }
	inline U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244 * get_address_of_U24fieldU2DC_12() { return &___U24fieldU2DC_12; }
	inline void set_U24fieldU2DC_12(U24ArrayTypeU3D112_tD1D7857CA8BDA90A894B4F4B33BA31D7FB660244  value)
	{
		___U24fieldU2DC_12 = value;
	}
};


// System.Reflection.BindingFlags
struct BindingFlags_tAAAB07D9AC588F0D55D844E51D7035E96DF94733 
{
public:
	// System.Int32 System.Reflection.BindingFlags::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(BindingFlags_tAAAB07D9AC588F0D55D844E51D7035E96DF94733, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// LitJson.Condition
struct Condition_t808A9FAA173B2983303B0024747EC6C77B4FF770 
{
public:
	// System.Int32 LitJson.Condition::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(Condition_t808A9FAA173B2983303B0024747EC6C77B4FF770, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Globalization.DateTimeFormatFlags
struct DateTimeFormatFlags_tDB584B32BB07C708469EE8DEF8A903A105B4B4B7 
{
public:
	// System.Int32 System.Globalization.DateTimeFormatFlags::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(DateTimeFormatFlags_tDB584B32BB07C708469EE8DEF8A903A105B4B4B7, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Globalization.DateTimeStyles
struct DateTimeStyles_t2E18E2817B83F518AD684A16EB44A96EE6E765D4 
{
public:
	// System.Int32 System.Globalization.DateTimeStyles::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(DateTimeStyles_t2E18E2817B83F518AD684A16EB44A96EE6E765D4, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Delegate
struct Delegate_t  : public RuntimeObject
{
public:
	// System.IntPtr System.Delegate::method_ptr
	Il2CppMethodPointer ___method_ptr_0;
	// System.IntPtr System.Delegate::invoke_impl
	intptr_t ___invoke_impl_1;
	// System.Object System.Delegate::m_target
	RuntimeObject * ___m_target_2;
	// System.IntPtr System.Delegate::method
	intptr_t ___method_3;
	// System.IntPtr System.Delegate::delegate_trampoline
	intptr_t ___delegate_trampoline_4;
	// System.IntPtr System.Delegate::extra_arg
	intptr_t ___extra_arg_5;
	// System.IntPtr System.Delegate::method_code
	intptr_t ___method_code_6;
	// System.Reflection.MethodInfo System.Delegate::method_info
	MethodInfo_t * ___method_info_7;
	// System.Reflection.MethodInfo System.Delegate::original_method_info
	MethodInfo_t * ___original_method_info_8;
	// System.DelegateData System.Delegate::data
	DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 * ___data_9;
	// System.Boolean System.Delegate::method_is_virtual
	bool ___method_is_virtual_10;

public:
	inline static int32_t get_offset_of_method_ptr_0() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_ptr_0)); }
	inline Il2CppMethodPointer get_method_ptr_0() const { return ___method_ptr_0; }
	inline Il2CppMethodPointer* get_address_of_method_ptr_0() { return &___method_ptr_0; }
	inline void set_method_ptr_0(Il2CppMethodPointer value)
	{
		___method_ptr_0 = value;
	}

	inline static int32_t get_offset_of_invoke_impl_1() { return static_cast<int32_t>(offsetof(Delegate_t, ___invoke_impl_1)); }
	inline intptr_t get_invoke_impl_1() const { return ___invoke_impl_1; }
	inline intptr_t* get_address_of_invoke_impl_1() { return &___invoke_impl_1; }
	inline void set_invoke_impl_1(intptr_t value)
	{
		___invoke_impl_1 = value;
	}

	inline static int32_t get_offset_of_m_target_2() { return static_cast<int32_t>(offsetof(Delegate_t, ___m_target_2)); }
	inline RuntimeObject * get_m_target_2() const { return ___m_target_2; }
	inline RuntimeObject ** get_address_of_m_target_2() { return &___m_target_2; }
	inline void set_m_target_2(RuntimeObject * value)
	{
		___m_target_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_target_2), (void*)value);
	}

	inline static int32_t get_offset_of_method_3() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_3)); }
	inline intptr_t get_method_3() const { return ___method_3; }
	inline intptr_t* get_address_of_method_3() { return &___method_3; }
	inline void set_method_3(intptr_t value)
	{
		___method_3 = value;
	}

	inline static int32_t get_offset_of_delegate_trampoline_4() { return static_cast<int32_t>(offsetof(Delegate_t, ___delegate_trampoline_4)); }
	inline intptr_t get_delegate_trampoline_4() const { return ___delegate_trampoline_4; }
	inline intptr_t* get_address_of_delegate_trampoline_4() { return &___delegate_trampoline_4; }
	inline void set_delegate_trampoline_4(intptr_t value)
	{
		___delegate_trampoline_4 = value;
	}

	inline static int32_t get_offset_of_extra_arg_5() { return static_cast<int32_t>(offsetof(Delegate_t, ___extra_arg_5)); }
	inline intptr_t get_extra_arg_5() const { return ___extra_arg_5; }
	inline intptr_t* get_address_of_extra_arg_5() { return &___extra_arg_5; }
	inline void set_extra_arg_5(intptr_t value)
	{
		___extra_arg_5 = value;
	}

	inline static int32_t get_offset_of_method_code_6() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_code_6)); }
	inline intptr_t get_method_code_6() const { return ___method_code_6; }
	inline intptr_t* get_address_of_method_code_6() { return &___method_code_6; }
	inline void set_method_code_6(intptr_t value)
	{
		___method_code_6 = value;
	}

	inline static int32_t get_offset_of_method_info_7() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_info_7)); }
	inline MethodInfo_t * get_method_info_7() const { return ___method_info_7; }
	inline MethodInfo_t ** get_address_of_method_info_7() { return &___method_info_7; }
	inline void set_method_info_7(MethodInfo_t * value)
	{
		___method_info_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___method_info_7), (void*)value);
	}

	inline static int32_t get_offset_of_original_method_info_8() { return static_cast<int32_t>(offsetof(Delegate_t, ___original_method_info_8)); }
	inline MethodInfo_t * get_original_method_info_8() const { return ___original_method_info_8; }
	inline MethodInfo_t ** get_address_of_original_method_info_8() { return &___original_method_info_8; }
	inline void set_original_method_info_8(MethodInfo_t * value)
	{
		___original_method_info_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___original_method_info_8), (void*)value);
	}

	inline static int32_t get_offset_of_data_9() { return static_cast<int32_t>(offsetof(Delegate_t, ___data_9)); }
	inline DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 * get_data_9() const { return ___data_9; }
	inline DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 ** get_address_of_data_9() { return &___data_9; }
	inline void set_data_9(DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 * value)
	{
		___data_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___data_9), (void*)value);
	}

	inline static int32_t get_offset_of_method_is_virtual_10() { return static_cast<int32_t>(offsetof(Delegate_t, ___method_is_virtual_10)); }
	inline bool get_method_is_virtual_10() const { return ___method_is_virtual_10; }
	inline bool* get_address_of_method_is_virtual_10() { return &___method_is_virtual_10; }
	inline void set_method_is_virtual_10(bool value)
	{
		___method_is_virtual_10 = value;
	}
};

// Native definition for P/Invoke marshalling of System.Delegate
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	MethodInfo_t * ___method_info_7;
	MethodInfo_t * ___original_method_info_8;
	DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 * ___data_9;
	int32_t ___method_is_virtual_10;
};
// Native definition for COM marshalling of System.Delegate
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr_0;
	intptr_t ___invoke_impl_1;
	Il2CppIUnknown* ___m_target_2;
	intptr_t ___method_3;
	intptr_t ___delegate_trampoline_4;
	intptr_t ___extra_arg_5;
	intptr_t ___method_code_6;
	MethodInfo_t * ___method_info_7;
	MethodInfo_t * ___original_method_info_8;
	DelegateData_t17DD30660E330C49381DAA99F934BE75CB11F288 * ___data_9;
	int32_t ___method_is_virtual_10;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
public:
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t * ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject * ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject * ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F * ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_t27FC72B0409D75AAF33EC42498E8094E95FEE9A6* ___native_trace_ips_15;

public:
	inline static int32_t get_offset_of__className_1() { return static_cast<int32_t>(offsetof(Exception_t, ____className_1)); }
	inline String_t* get__className_1() const { return ____className_1; }
	inline String_t** get_address_of__className_1() { return &____className_1; }
	inline void set__className_1(String_t* value)
	{
		____className_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____className_1), (void*)value);
	}

	inline static int32_t get_offset_of__message_2() { return static_cast<int32_t>(offsetof(Exception_t, ____message_2)); }
	inline String_t* get__message_2() const { return ____message_2; }
	inline String_t** get_address_of__message_2() { return &____message_2; }
	inline void set__message_2(String_t* value)
	{
		____message_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____message_2), (void*)value);
	}

	inline static int32_t get_offset_of__data_3() { return static_cast<int32_t>(offsetof(Exception_t, ____data_3)); }
	inline RuntimeObject* get__data_3() const { return ____data_3; }
	inline RuntimeObject** get_address_of__data_3() { return &____data_3; }
	inline void set__data_3(RuntimeObject* value)
	{
		____data_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____data_3), (void*)value);
	}

	inline static int32_t get_offset_of__innerException_4() { return static_cast<int32_t>(offsetof(Exception_t, ____innerException_4)); }
	inline Exception_t * get__innerException_4() const { return ____innerException_4; }
	inline Exception_t ** get_address_of__innerException_4() { return &____innerException_4; }
	inline void set__innerException_4(Exception_t * value)
	{
		____innerException_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____innerException_4), (void*)value);
	}

	inline static int32_t get_offset_of__helpURL_5() { return static_cast<int32_t>(offsetof(Exception_t, ____helpURL_5)); }
	inline String_t* get__helpURL_5() const { return ____helpURL_5; }
	inline String_t** get_address_of__helpURL_5() { return &____helpURL_5; }
	inline void set__helpURL_5(String_t* value)
	{
		____helpURL_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____helpURL_5), (void*)value);
	}

	inline static int32_t get_offset_of__stackTrace_6() { return static_cast<int32_t>(offsetof(Exception_t, ____stackTrace_6)); }
	inline RuntimeObject * get__stackTrace_6() const { return ____stackTrace_6; }
	inline RuntimeObject ** get_address_of__stackTrace_6() { return &____stackTrace_6; }
	inline void set__stackTrace_6(RuntimeObject * value)
	{
		____stackTrace_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____stackTrace_6), (void*)value);
	}

	inline static int32_t get_offset_of__stackTraceString_7() { return static_cast<int32_t>(offsetof(Exception_t, ____stackTraceString_7)); }
	inline String_t* get__stackTraceString_7() const { return ____stackTraceString_7; }
	inline String_t** get_address_of__stackTraceString_7() { return &____stackTraceString_7; }
	inline void set__stackTraceString_7(String_t* value)
	{
		____stackTraceString_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____stackTraceString_7), (void*)value);
	}

	inline static int32_t get_offset_of__remoteStackTraceString_8() { return static_cast<int32_t>(offsetof(Exception_t, ____remoteStackTraceString_8)); }
	inline String_t* get__remoteStackTraceString_8() const { return ____remoteStackTraceString_8; }
	inline String_t** get_address_of__remoteStackTraceString_8() { return &____remoteStackTraceString_8; }
	inline void set__remoteStackTraceString_8(String_t* value)
	{
		____remoteStackTraceString_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____remoteStackTraceString_8), (void*)value);
	}

	inline static int32_t get_offset_of__remoteStackIndex_9() { return static_cast<int32_t>(offsetof(Exception_t, ____remoteStackIndex_9)); }
	inline int32_t get__remoteStackIndex_9() const { return ____remoteStackIndex_9; }
	inline int32_t* get_address_of__remoteStackIndex_9() { return &____remoteStackIndex_9; }
	inline void set__remoteStackIndex_9(int32_t value)
	{
		____remoteStackIndex_9 = value;
	}

	inline static int32_t get_offset_of__dynamicMethods_10() { return static_cast<int32_t>(offsetof(Exception_t, ____dynamicMethods_10)); }
	inline RuntimeObject * get__dynamicMethods_10() const { return ____dynamicMethods_10; }
	inline RuntimeObject ** get_address_of__dynamicMethods_10() { return &____dynamicMethods_10; }
	inline void set__dynamicMethods_10(RuntimeObject * value)
	{
		____dynamicMethods_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____dynamicMethods_10), (void*)value);
	}

	inline static int32_t get_offset_of__HResult_11() { return static_cast<int32_t>(offsetof(Exception_t, ____HResult_11)); }
	inline int32_t get__HResult_11() const { return ____HResult_11; }
	inline int32_t* get_address_of__HResult_11() { return &____HResult_11; }
	inline void set__HResult_11(int32_t value)
	{
		____HResult_11 = value;
	}

	inline static int32_t get_offset_of__source_12() { return static_cast<int32_t>(offsetof(Exception_t, ____source_12)); }
	inline String_t* get__source_12() const { return ____source_12; }
	inline String_t** get_address_of__source_12() { return &____source_12; }
	inline void set__source_12(String_t* value)
	{
		____source_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____source_12), (void*)value);
	}

	inline static int32_t get_offset_of__safeSerializationManager_13() { return static_cast<int32_t>(offsetof(Exception_t, ____safeSerializationManager_13)); }
	inline SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F * get__safeSerializationManager_13() const { return ____safeSerializationManager_13; }
	inline SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F ** get_address_of__safeSerializationManager_13() { return &____safeSerializationManager_13; }
	inline void set__safeSerializationManager_13(SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F * value)
	{
		____safeSerializationManager_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____safeSerializationManager_13), (void*)value);
	}

	inline static int32_t get_offset_of_captured_traces_14() { return static_cast<int32_t>(offsetof(Exception_t, ___captured_traces_14)); }
	inline StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971* get_captured_traces_14() const { return ___captured_traces_14; }
	inline StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971** get_address_of_captured_traces_14() { return &___captured_traces_14; }
	inline void set_captured_traces_14(StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971* value)
	{
		___captured_traces_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___captured_traces_14), (void*)value);
	}

	inline static int32_t get_offset_of_native_trace_ips_15() { return static_cast<int32_t>(offsetof(Exception_t, ___native_trace_ips_15)); }
	inline IntPtrU5BU5D_t27FC72B0409D75AAF33EC42498E8094E95FEE9A6* get_native_trace_ips_15() const { return ___native_trace_ips_15; }
	inline IntPtrU5BU5D_t27FC72B0409D75AAF33EC42498E8094E95FEE9A6** get_address_of_native_trace_ips_15() { return &___native_trace_ips_15; }
	inline void set_native_trace_ips_15(IntPtrU5BU5D_t27FC72B0409D75AAF33EC42498E8094E95FEE9A6* value)
	{
		___native_trace_ips_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___native_trace_ips_15), (void*)value);
	}
};

struct Exception_t_StaticFields
{
public:
	// System.Object System.Exception::s_EDILock
	RuntimeObject * ___s_EDILock_0;

public:
	inline static int32_t get_offset_of_s_EDILock_0() { return static_cast<int32_t>(offsetof(Exception_t_StaticFields, ___s_EDILock_0)); }
	inline RuntimeObject * get_s_EDILock_0() const { return ___s_EDILock_0; }
	inline RuntimeObject ** get_address_of_s_EDILock_0() { return &___s_EDILock_0; }
	inline void set_s_EDILock_0(RuntimeObject * value)
	{
		___s_EDILock_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_EDILock_0), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F * ____safeSerializationManager_13;
	StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tDE44F029589A028F8A3053C5C06153FAB4AAE29F * ____safeSerializationManager_13;
	StackTraceU5BU5D_t4AD999C288CB6D1F38A299D12B1598D606588971* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
};

// LitJson.JsonToken
struct JsonToken_tADFF6753341F00C66792B7BDDBE762D551F757F4 
{
public:
	// System.Int32 LitJson.JsonToken::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(JsonToken_tADFF6753341F00C66792B7BDDBE762D551F757F4, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// LitJson.JsonType
struct JsonType_tCBD3DDCF53543CA4F03B667EAEEF4E52E41570E8 
{
public:
	// System.Int32 LitJson.JsonType::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(JsonType_tCBD3DDCF53543CA4F03B667EAEEF4E52E41570E8, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Reflection.MethodInfo
struct MethodInfo_t  : public MethodBase_t
{
public:

public:
};


// System.Globalization.NumberStyles
struct NumberStyles_t379EFBF2535E1C950DEC8042704BB663BF636594 
{
public:
	// System.Int32 System.Globalization.NumberStyles::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(NumberStyles_t379EFBF2535E1C950DEC8042704BB663BF636594, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.Reflection.ParameterAttributes
struct ParameterAttributes_t79BD378DEC3F187D9773B9A4EDE573866E930218 
{
public:
	// System.Int32 System.Reflection.ParameterAttributes::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(ParameterAttributes_t79BD378DEC3F187D9773B9A4EDE573866E930218, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// LitJson.ParserToken
struct ParserToken_t2192452CA2E0BADFD175B747E701103CB6FF5A2A 
{
public:
	// System.Int32 LitJson.ParserToken::value__
	int32_t ___value___2;

public:
	inline static int32_t get_offset_of_value___2() { return static_cast<int32_t>(offsetof(ParserToken_t2192452CA2E0BADFD175B747E701103CB6FF5A2A, ___value___2)); }
	inline int32_t get_value___2() const { return ___value___2; }
	inline int32_t* get_address_of_value___2() { return &___value___2; }
	inline void set_value___2(int32_t value)
	{
		___value___2 = value;
	}
};


// System.RuntimeFieldHandle
struct RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96 
{
public:
	// System.IntPtr System.RuntimeFieldHandle::value
	intptr_t ___value_0;

public:
	inline static int32_t get_offset_of_value_0() { return static_cast<int32_t>(offsetof(RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96, ___value_0)); }
	inline intptr_t get_value_0() const { return ___value_0; }
	inline intptr_t* get_address_of_value_0() { return &___value_0; }
	inline void set_value_0(intptr_t value)
	{
		___value_0 = value;
	}
};


// System.RuntimeTypeHandle
struct RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9 
{
public:
	// System.IntPtr System.RuntimeTypeHandle::value
	intptr_t ___value_0;

public:
	inline static int32_t get_offset_of_value_0() { return static_cast<int32_t>(offsetof(RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9, ___value_0)); }
	inline intptr_t get_value_0() const { return ___value_0; }
	inline intptr_t* get_address_of_value_0() { return &___value_0; }
	inline void set_value_0(intptr_t value)
	{
		___value_0 = value;
	}
};


// System.IO.StringReader
struct StringReader_t74E352C280EAC22C878867444978741F19E1F895  : public TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F
{
public:
	// System.String System.IO.StringReader::_s
	String_t* ____s_4;
	// System.Int32 System.IO.StringReader::_pos
	int32_t ____pos_5;
	// System.Int32 System.IO.StringReader::_length
	int32_t ____length_6;

public:
	inline static int32_t get_offset_of__s_4() { return static_cast<int32_t>(offsetof(StringReader_t74E352C280EAC22C878867444978741F19E1F895, ____s_4)); }
	inline String_t* get__s_4() const { return ____s_4; }
	inline String_t** get_address_of__s_4() { return &____s_4; }
	inline void set__s_4(String_t* value)
	{
		____s_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____s_4), (void*)value);
	}

	inline static int32_t get_offset_of__pos_5() { return static_cast<int32_t>(offsetof(StringReader_t74E352C280EAC22C878867444978741F19E1F895, ____pos_5)); }
	inline int32_t get__pos_5() const { return ____pos_5; }
	inline int32_t* get_address_of__pos_5() { return &____pos_5; }
	inline void set__pos_5(int32_t value)
	{
		____pos_5 = value;
	}

	inline static int32_t get_offset_of__length_6() { return static_cast<int32_t>(offsetof(StringReader_t74E352C280EAC22C878867444978741F19E1F895, ____length_6)); }
	inline int32_t get__length_6() const { return ____length_6; }
	inline int32_t* get_address_of__length_6() { return &____length_6; }
	inline void set__length_6(int32_t value)
	{
		____length_6 = value;
	}
};


// System.IO.StringWriter
struct StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839  : public TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643
{
public:
	// System.Text.StringBuilder System.IO.StringWriter::_sb
	StringBuilder_t * ____sb_11;
	// System.Boolean System.IO.StringWriter::_isOpen
	bool ____isOpen_12;

public:
	inline static int32_t get_offset_of__sb_11() { return static_cast<int32_t>(offsetof(StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839, ____sb_11)); }
	inline StringBuilder_t * get__sb_11() const { return ____sb_11; }
	inline StringBuilder_t ** get_address_of__sb_11() { return &____sb_11; }
	inline void set__sb_11(StringBuilder_t * value)
	{
		____sb_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&____sb_11), (void*)value);
	}

	inline static int32_t get_offset_of__isOpen_12() { return static_cast<int32_t>(offsetof(StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839, ____isOpen_12)); }
	inline bool get__isOpen_12() const { return ____isOpen_12; }
	inline bool* get_address_of__isOpen_12() { return &____isOpen_12; }
	inline void set__isOpen_12(bool value)
	{
		____isOpen_12 = value;
	}
};


// System.ApplicationException
struct ApplicationException_t8D709C0445A040467C6A632AD7F742B25AB2A407  : public Exception_t
{
public:

public:
};


// System.Globalization.DateTimeFormatInfo
struct DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90  : public RuntimeObject
{
public:
	// System.Globalization.CultureData System.Globalization.DateTimeFormatInfo::m_cultureData
	CultureData_t53CDF1C5F789A28897415891667799420D3C5529 * ___m_cultureData_1;
	// System.String System.Globalization.DateTimeFormatInfo::m_name
	String_t* ___m_name_2;
	// System.String System.Globalization.DateTimeFormatInfo::m_langName
	String_t* ___m_langName_3;
	// System.Globalization.CompareInfo System.Globalization.DateTimeFormatInfo::m_compareInfo
	CompareInfo_t4AB62EC32E8AF1E469E315620C7E3FB8B0CAE0C9 * ___m_compareInfo_4;
	// System.Globalization.CultureInfo System.Globalization.DateTimeFormatInfo::m_cultureInfo
	CultureInfo_t1B787142231DB79ABDCE0659823F908A040E9A98 * ___m_cultureInfo_5;
	// System.String System.Globalization.DateTimeFormatInfo::amDesignator
	String_t* ___amDesignator_6;
	// System.String System.Globalization.DateTimeFormatInfo::pmDesignator
	String_t* ___pmDesignator_7;
	// System.String System.Globalization.DateTimeFormatInfo::dateSeparator
	String_t* ___dateSeparator_8;
	// System.String System.Globalization.DateTimeFormatInfo::generalShortTimePattern
	String_t* ___generalShortTimePattern_9;
	// System.String System.Globalization.DateTimeFormatInfo::generalLongTimePattern
	String_t* ___generalLongTimePattern_10;
	// System.String System.Globalization.DateTimeFormatInfo::timeSeparator
	String_t* ___timeSeparator_11;
	// System.String System.Globalization.DateTimeFormatInfo::monthDayPattern
	String_t* ___monthDayPattern_12;
	// System.String System.Globalization.DateTimeFormatInfo::dateTimeOffsetPattern
	String_t* ___dateTimeOffsetPattern_13;
	// System.Globalization.Calendar System.Globalization.DateTimeFormatInfo::calendar
	Calendar_t3D638AEAB45F029DF47138EDA4CF9A7CBBB1C32A * ___calendar_17;
	// System.Int32 System.Globalization.DateTimeFormatInfo::firstDayOfWeek
	int32_t ___firstDayOfWeek_18;
	// System.Int32 System.Globalization.DateTimeFormatInfo::calendarWeekRule
	int32_t ___calendarWeekRule_19;
	// System.String System.Globalization.DateTimeFormatInfo::fullDateTimePattern
	String_t* ___fullDateTimePattern_20;
	// System.String[] System.Globalization.DateTimeFormatInfo::abbreviatedDayNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___abbreviatedDayNames_21;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_superShortDayNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_superShortDayNames_22;
	// System.String[] System.Globalization.DateTimeFormatInfo::dayNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___dayNames_23;
	// System.String[] System.Globalization.DateTimeFormatInfo::abbreviatedMonthNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___abbreviatedMonthNames_24;
	// System.String[] System.Globalization.DateTimeFormatInfo::monthNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___monthNames_25;
	// System.String[] System.Globalization.DateTimeFormatInfo::genitiveMonthNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___genitiveMonthNames_26;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_genitiveAbbreviatedMonthNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_genitiveAbbreviatedMonthNames_27;
	// System.String[] System.Globalization.DateTimeFormatInfo::leapYearMonthNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___leapYearMonthNames_28;
	// System.String System.Globalization.DateTimeFormatInfo::longDatePattern
	String_t* ___longDatePattern_29;
	// System.String System.Globalization.DateTimeFormatInfo::shortDatePattern
	String_t* ___shortDatePattern_30;
	// System.String System.Globalization.DateTimeFormatInfo::yearMonthPattern
	String_t* ___yearMonthPattern_31;
	// System.String System.Globalization.DateTimeFormatInfo::longTimePattern
	String_t* ___longTimePattern_32;
	// System.String System.Globalization.DateTimeFormatInfo::shortTimePattern
	String_t* ___shortTimePattern_33;
	// System.String[] System.Globalization.DateTimeFormatInfo::allYearMonthPatterns
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___allYearMonthPatterns_34;
	// System.String[] System.Globalization.DateTimeFormatInfo::allShortDatePatterns
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___allShortDatePatterns_35;
	// System.String[] System.Globalization.DateTimeFormatInfo::allLongDatePatterns
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___allLongDatePatterns_36;
	// System.String[] System.Globalization.DateTimeFormatInfo::allShortTimePatterns
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___allShortTimePatterns_37;
	// System.String[] System.Globalization.DateTimeFormatInfo::allLongTimePatterns
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___allLongTimePatterns_38;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_eraNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_eraNames_39;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_abbrevEraNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_abbrevEraNames_40;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_abbrevEnglishEraNames
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_abbrevEnglishEraNames_41;
	// System.Int32[] System.Globalization.DateTimeFormatInfo::optionalCalendars
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___optionalCalendars_42;
	// System.Boolean System.Globalization.DateTimeFormatInfo::m_isReadOnly
	bool ___m_isReadOnly_44;
	// System.Globalization.DateTimeFormatFlags System.Globalization.DateTimeFormatInfo::formatFlags
	int32_t ___formatFlags_45;
	// System.Int32 System.Globalization.DateTimeFormatInfo::CultureID
	int32_t ___CultureID_47;
	// System.Boolean System.Globalization.DateTimeFormatInfo::m_useUserOverride
	bool ___m_useUserOverride_48;
	// System.Boolean System.Globalization.DateTimeFormatInfo::bUseCalendarInfo
	bool ___bUseCalendarInfo_49;
	// System.Int32 System.Globalization.DateTimeFormatInfo::nDataItem
	int32_t ___nDataItem_50;
	// System.Boolean System.Globalization.DateTimeFormatInfo::m_isDefaultCalendar
	bool ___m_isDefaultCalendar_51;
	// System.String[] System.Globalization.DateTimeFormatInfo::m_dateWords
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___m_dateWords_53;
	// System.String System.Globalization.DateTimeFormatInfo::m_fullTimeSpanPositivePattern
	String_t* ___m_fullTimeSpanPositivePattern_54;
	// System.String System.Globalization.DateTimeFormatInfo::m_fullTimeSpanNegativePattern
	String_t* ___m_fullTimeSpanNegativePattern_55;
	// System.Globalization.TokenHashValue[] System.Globalization.DateTimeFormatInfo::m_dtfiTokenHash
	TokenHashValueU5BU5D_t9A8634CBD651EB5F814E7CF9819D44963D8546D3* ___m_dtfiTokenHash_57;

public:
	inline static int32_t get_offset_of_m_cultureData_1() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_cultureData_1)); }
	inline CultureData_t53CDF1C5F789A28897415891667799420D3C5529 * get_m_cultureData_1() const { return ___m_cultureData_1; }
	inline CultureData_t53CDF1C5F789A28897415891667799420D3C5529 ** get_address_of_m_cultureData_1() { return &___m_cultureData_1; }
	inline void set_m_cultureData_1(CultureData_t53CDF1C5F789A28897415891667799420D3C5529 * value)
	{
		___m_cultureData_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_cultureData_1), (void*)value);
	}

	inline static int32_t get_offset_of_m_name_2() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_name_2)); }
	inline String_t* get_m_name_2() const { return ___m_name_2; }
	inline String_t** get_address_of_m_name_2() { return &___m_name_2; }
	inline void set_m_name_2(String_t* value)
	{
		___m_name_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_name_2), (void*)value);
	}

	inline static int32_t get_offset_of_m_langName_3() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_langName_3)); }
	inline String_t* get_m_langName_3() const { return ___m_langName_3; }
	inline String_t** get_address_of_m_langName_3() { return &___m_langName_3; }
	inline void set_m_langName_3(String_t* value)
	{
		___m_langName_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_langName_3), (void*)value);
	}

	inline static int32_t get_offset_of_m_compareInfo_4() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_compareInfo_4)); }
	inline CompareInfo_t4AB62EC32E8AF1E469E315620C7E3FB8B0CAE0C9 * get_m_compareInfo_4() const { return ___m_compareInfo_4; }
	inline CompareInfo_t4AB62EC32E8AF1E469E315620C7E3FB8B0CAE0C9 ** get_address_of_m_compareInfo_4() { return &___m_compareInfo_4; }
	inline void set_m_compareInfo_4(CompareInfo_t4AB62EC32E8AF1E469E315620C7E3FB8B0CAE0C9 * value)
	{
		___m_compareInfo_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_compareInfo_4), (void*)value);
	}

	inline static int32_t get_offset_of_m_cultureInfo_5() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_cultureInfo_5)); }
	inline CultureInfo_t1B787142231DB79ABDCE0659823F908A040E9A98 * get_m_cultureInfo_5() const { return ___m_cultureInfo_5; }
	inline CultureInfo_t1B787142231DB79ABDCE0659823F908A040E9A98 ** get_address_of_m_cultureInfo_5() { return &___m_cultureInfo_5; }
	inline void set_m_cultureInfo_5(CultureInfo_t1B787142231DB79ABDCE0659823F908A040E9A98 * value)
	{
		___m_cultureInfo_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_cultureInfo_5), (void*)value);
	}

	inline static int32_t get_offset_of_amDesignator_6() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___amDesignator_6)); }
	inline String_t* get_amDesignator_6() const { return ___amDesignator_6; }
	inline String_t** get_address_of_amDesignator_6() { return &___amDesignator_6; }
	inline void set_amDesignator_6(String_t* value)
	{
		___amDesignator_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___amDesignator_6), (void*)value);
	}

	inline static int32_t get_offset_of_pmDesignator_7() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___pmDesignator_7)); }
	inline String_t* get_pmDesignator_7() const { return ___pmDesignator_7; }
	inline String_t** get_address_of_pmDesignator_7() { return &___pmDesignator_7; }
	inline void set_pmDesignator_7(String_t* value)
	{
		___pmDesignator_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___pmDesignator_7), (void*)value);
	}

	inline static int32_t get_offset_of_dateSeparator_8() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___dateSeparator_8)); }
	inline String_t* get_dateSeparator_8() const { return ___dateSeparator_8; }
	inline String_t** get_address_of_dateSeparator_8() { return &___dateSeparator_8; }
	inline void set_dateSeparator_8(String_t* value)
	{
		___dateSeparator_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___dateSeparator_8), (void*)value);
	}

	inline static int32_t get_offset_of_generalShortTimePattern_9() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___generalShortTimePattern_9)); }
	inline String_t* get_generalShortTimePattern_9() const { return ___generalShortTimePattern_9; }
	inline String_t** get_address_of_generalShortTimePattern_9() { return &___generalShortTimePattern_9; }
	inline void set_generalShortTimePattern_9(String_t* value)
	{
		___generalShortTimePattern_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___generalShortTimePattern_9), (void*)value);
	}

	inline static int32_t get_offset_of_generalLongTimePattern_10() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___generalLongTimePattern_10)); }
	inline String_t* get_generalLongTimePattern_10() const { return ___generalLongTimePattern_10; }
	inline String_t** get_address_of_generalLongTimePattern_10() { return &___generalLongTimePattern_10; }
	inline void set_generalLongTimePattern_10(String_t* value)
	{
		___generalLongTimePattern_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___generalLongTimePattern_10), (void*)value);
	}

	inline static int32_t get_offset_of_timeSeparator_11() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___timeSeparator_11)); }
	inline String_t* get_timeSeparator_11() const { return ___timeSeparator_11; }
	inline String_t** get_address_of_timeSeparator_11() { return &___timeSeparator_11; }
	inline void set_timeSeparator_11(String_t* value)
	{
		___timeSeparator_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___timeSeparator_11), (void*)value);
	}

	inline static int32_t get_offset_of_monthDayPattern_12() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___monthDayPattern_12)); }
	inline String_t* get_monthDayPattern_12() const { return ___monthDayPattern_12; }
	inline String_t** get_address_of_monthDayPattern_12() { return &___monthDayPattern_12; }
	inline void set_monthDayPattern_12(String_t* value)
	{
		___monthDayPattern_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___monthDayPattern_12), (void*)value);
	}

	inline static int32_t get_offset_of_dateTimeOffsetPattern_13() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___dateTimeOffsetPattern_13)); }
	inline String_t* get_dateTimeOffsetPattern_13() const { return ___dateTimeOffsetPattern_13; }
	inline String_t** get_address_of_dateTimeOffsetPattern_13() { return &___dateTimeOffsetPattern_13; }
	inline void set_dateTimeOffsetPattern_13(String_t* value)
	{
		___dateTimeOffsetPattern_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___dateTimeOffsetPattern_13), (void*)value);
	}

	inline static int32_t get_offset_of_calendar_17() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___calendar_17)); }
	inline Calendar_t3D638AEAB45F029DF47138EDA4CF9A7CBBB1C32A * get_calendar_17() const { return ___calendar_17; }
	inline Calendar_t3D638AEAB45F029DF47138EDA4CF9A7CBBB1C32A ** get_address_of_calendar_17() { return &___calendar_17; }
	inline void set_calendar_17(Calendar_t3D638AEAB45F029DF47138EDA4CF9A7CBBB1C32A * value)
	{
		___calendar_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___calendar_17), (void*)value);
	}

	inline static int32_t get_offset_of_firstDayOfWeek_18() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___firstDayOfWeek_18)); }
	inline int32_t get_firstDayOfWeek_18() const { return ___firstDayOfWeek_18; }
	inline int32_t* get_address_of_firstDayOfWeek_18() { return &___firstDayOfWeek_18; }
	inline void set_firstDayOfWeek_18(int32_t value)
	{
		___firstDayOfWeek_18 = value;
	}

	inline static int32_t get_offset_of_calendarWeekRule_19() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___calendarWeekRule_19)); }
	inline int32_t get_calendarWeekRule_19() const { return ___calendarWeekRule_19; }
	inline int32_t* get_address_of_calendarWeekRule_19() { return &___calendarWeekRule_19; }
	inline void set_calendarWeekRule_19(int32_t value)
	{
		___calendarWeekRule_19 = value;
	}

	inline static int32_t get_offset_of_fullDateTimePattern_20() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___fullDateTimePattern_20)); }
	inline String_t* get_fullDateTimePattern_20() const { return ___fullDateTimePattern_20; }
	inline String_t** get_address_of_fullDateTimePattern_20() { return &___fullDateTimePattern_20; }
	inline void set_fullDateTimePattern_20(String_t* value)
	{
		___fullDateTimePattern_20 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___fullDateTimePattern_20), (void*)value);
	}

	inline static int32_t get_offset_of_abbreviatedDayNames_21() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___abbreviatedDayNames_21)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_abbreviatedDayNames_21() const { return ___abbreviatedDayNames_21; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_abbreviatedDayNames_21() { return &___abbreviatedDayNames_21; }
	inline void set_abbreviatedDayNames_21(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___abbreviatedDayNames_21 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___abbreviatedDayNames_21), (void*)value);
	}

	inline static int32_t get_offset_of_m_superShortDayNames_22() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_superShortDayNames_22)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_superShortDayNames_22() const { return ___m_superShortDayNames_22; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_superShortDayNames_22() { return &___m_superShortDayNames_22; }
	inline void set_m_superShortDayNames_22(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_superShortDayNames_22 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_superShortDayNames_22), (void*)value);
	}

	inline static int32_t get_offset_of_dayNames_23() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___dayNames_23)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_dayNames_23() const { return ___dayNames_23; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_dayNames_23() { return &___dayNames_23; }
	inline void set_dayNames_23(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___dayNames_23 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___dayNames_23), (void*)value);
	}

	inline static int32_t get_offset_of_abbreviatedMonthNames_24() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___abbreviatedMonthNames_24)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_abbreviatedMonthNames_24() const { return ___abbreviatedMonthNames_24; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_abbreviatedMonthNames_24() { return &___abbreviatedMonthNames_24; }
	inline void set_abbreviatedMonthNames_24(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___abbreviatedMonthNames_24 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___abbreviatedMonthNames_24), (void*)value);
	}

	inline static int32_t get_offset_of_monthNames_25() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___monthNames_25)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_monthNames_25() const { return ___monthNames_25; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_monthNames_25() { return &___monthNames_25; }
	inline void set_monthNames_25(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___monthNames_25 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___monthNames_25), (void*)value);
	}

	inline static int32_t get_offset_of_genitiveMonthNames_26() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___genitiveMonthNames_26)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_genitiveMonthNames_26() const { return ___genitiveMonthNames_26; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_genitiveMonthNames_26() { return &___genitiveMonthNames_26; }
	inline void set_genitiveMonthNames_26(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___genitiveMonthNames_26 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___genitiveMonthNames_26), (void*)value);
	}

	inline static int32_t get_offset_of_m_genitiveAbbreviatedMonthNames_27() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_genitiveAbbreviatedMonthNames_27)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_genitiveAbbreviatedMonthNames_27() const { return ___m_genitiveAbbreviatedMonthNames_27; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_genitiveAbbreviatedMonthNames_27() { return &___m_genitiveAbbreviatedMonthNames_27; }
	inline void set_m_genitiveAbbreviatedMonthNames_27(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_genitiveAbbreviatedMonthNames_27 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_genitiveAbbreviatedMonthNames_27), (void*)value);
	}

	inline static int32_t get_offset_of_leapYearMonthNames_28() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___leapYearMonthNames_28)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_leapYearMonthNames_28() const { return ___leapYearMonthNames_28; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_leapYearMonthNames_28() { return &___leapYearMonthNames_28; }
	inline void set_leapYearMonthNames_28(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___leapYearMonthNames_28 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___leapYearMonthNames_28), (void*)value);
	}

	inline static int32_t get_offset_of_longDatePattern_29() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___longDatePattern_29)); }
	inline String_t* get_longDatePattern_29() const { return ___longDatePattern_29; }
	inline String_t** get_address_of_longDatePattern_29() { return &___longDatePattern_29; }
	inline void set_longDatePattern_29(String_t* value)
	{
		___longDatePattern_29 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___longDatePattern_29), (void*)value);
	}

	inline static int32_t get_offset_of_shortDatePattern_30() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___shortDatePattern_30)); }
	inline String_t* get_shortDatePattern_30() const { return ___shortDatePattern_30; }
	inline String_t** get_address_of_shortDatePattern_30() { return &___shortDatePattern_30; }
	inline void set_shortDatePattern_30(String_t* value)
	{
		___shortDatePattern_30 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___shortDatePattern_30), (void*)value);
	}

	inline static int32_t get_offset_of_yearMonthPattern_31() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___yearMonthPattern_31)); }
	inline String_t* get_yearMonthPattern_31() const { return ___yearMonthPattern_31; }
	inline String_t** get_address_of_yearMonthPattern_31() { return &___yearMonthPattern_31; }
	inline void set_yearMonthPattern_31(String_t* value)
	{
		___yearMonthPattern_31 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___yearMonthPattern_31), (void*)value);
	}

	inline static int32_t get_offset_of_longTimePattern_32() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___longTimePattern_32)); }
	inline String_t* get_longTimePattern_32() const { return ___longTimePattern_32; }
	inline String_t** get_address_of_longTimePattern_32() { return &___longTimePattern_32; }
	inline void set_longTimePattern_32(String_t* value)
	{
		___longTimePattern_32 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___longTimePattern_32), (void*)value);
	}

	inline static int32_t get_offset_of_shortTimePattern_33() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___shortTimePattern_33)); }
	inline String_t* get_shortTimePattern_33() const { return ___shortTimePattern_33; }
	inline String_t** get_address_of_shortTimePattern_33() { return &___shortTimePattern_33; }
	inline void set_shortTimePattern_33(String_t* value)
	{
		___shortTimePattern_33 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___shortTimePattern_33), (void*)value);
	}

	inline static int32_t get_offset_of_allYearMonthPatterns_34() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___allYearMonthPatterns_34)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_allYearMonthPatterns_34() const { return ___allYearMonthPatterns_34; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_allYearMonthPatterns_34() { return &___allYearMonthPatterns_34; }
	inline void set_allYearMonthPatterns_34(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___allYearMonthPatterns_34 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___allYearMonthPatterns_34), (void*)value);
	}

	inline static int32_t get_offset_of_allShortDatePatterns_35() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___allShortDatePatterns_35)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_allShortDatePatterns_35() const { return ___allShortDatePatterns_35; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_allShortDatePatterns_35() { return &___allShortDatePatterns_35; }
	inline void set_allShortDatePatterns_35(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___allShortDatePatterns_35 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___allShortDatePatterns_35), (void*)value);
	}

	inline static int32_t get_offset_of_allLongDatePatterns_36() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___allLongDatePatterns_36)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_allLongDatePatterns_36() const { return ___allLongDatePatterns_36; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_allLongDatePatterns_36() { return &___allLongDatePatterns_36; }
	inline void set_allLongDatePatterns_36(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___allLongDatePatterns_36 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___allLongDatePatterns_36), (void*)value);
	}

	inline static int32_t get_offset_of_allShortTimePatterns_37() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___allShortTimePatterns_37)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_allShortTimePatterns_37() const { return ___allShortTimePatterns_37; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_allShortTimePatterns_37() { return &___allShortTimePatterns_37; }
	inline void set_allShortTimePatterns_37(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___allShortTimePatterns_37 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___allShortTimePatterns_37), (void*)value);
	}

	inline static int32_t get_offset_of_allLongTimePatterns_38() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___allLongTimePatterns_38)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_allLongTimePatterns_38() const { return ___allLongTimePatterns_38; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_allLongTimePatterns_38() { return &___allLongTimePatterns_38; }
	inline void set_allLongTimePatterns_38(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___allLongTimePatterns_38 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___allLongTimePatterns_38), (void*)value);
	}

	inline static int32_t get_offset_of_m_eraNames_39() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_eraNames_39)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_eraNames_39() const { return ___m_eraNames_39; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_eraNames_39() { return &___m_eraNames_39; }
	inline void set_m_eraNames_39(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_eraNames_39 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_eraNames_39), (void*)value);
	}

	inline static int32_t get_offset_of_m_abbrevEraNames_40() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_abbrevEraNames_40)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_abbrevEraNames_40() const { return ___m_abbrevEraNames_40; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_abbrevEraNames_40() { return &___m_abbrevEraNames_40; }
	inline void set_m_abbrevEraNames_40(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_abbrevEraNames_40 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_abbrevEraNames_40), (void*)value);
	}

	inline static int32_t get_offset_of_m_abbrevEnglishEraNames_41() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_abbrevEnglishEraNames_41)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_abbrevEnglishEraNames_41() const { return ___m_abbrevEnglishEraNames_41; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_abbrevEnglishEraNames_41() { return &___m_abbrevEnglishEraNames_41; }
	inline void set_m_abbrevEnglishEraNames_41(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_abbrevEnglishEraNames_41 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_abbrevEnglishEraNames_41), (void*)value);
	}

	inline static int32_t get_offset_of_optionalCalendars_42() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___optionalCalendars_42)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_optionalCalendars_42() const { return ___optionalCalendars_42; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_optionalCalendars_42() { return &___optionalCalendars_42; }
	inline void set_optionalCalendars_42(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___optionalCalendars_42 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___optionalCalendars_42), (void*)value);
	}

	inline static int32_t get_offset_of_m_isReadOnly_44() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_isReadOnly_44)); }
	inline bool get_m_isReadOnly_44() const { return ___m_isReadOnly_44; }
	inline bool* get_address_of_m_isReadOnly_44() { return &___m_isReadOnly_44; }
	inline void set_m_isReadOnly_44(bool value)
	{
		___m_isReadOnly_44 = value;
	}

	inline static int32_t get_offset_of_formatFlags_45() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___formatFlags_45)); }
	inline int32_t get_formatFlags_45() const { return ___formatFlags_45; }
	inline int32_t* get_address_of_formatFlags_45() { return &___formatFlags_45; }
	inline void set_formatFlags_45(int32_t value)
	{
		___formatFlags_45 = value;
	}

	inline static int32_t get_offset_of_CultureID_47() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___CultureID_47)); }
	inline int32_t get_CultureID_47() const { return ___CultureID_47; }
	inline int32_t* get_address_of_CultureID_47() { return &___CultureID_47; }
	inline void set_CultureID_47(int32_t value)
	{
		___CultureID_47 = value;
	}

	inline static int32_t get_offset_of_m_useUserOverride_48() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_useUserOverride_48)); }
	inline bool get_m_useUserOverride_48() const { return ___m_useUserOverride_48; }
	inline bool* get_address_of_m_useUserOverride_48() { return &___m_useUserOverride_48; }
	inline void set_m_useUserOverride_48(bool value)
	{
		___m_useUserOverride_48 = value;
	}

	inline static int32_t get_offset_of_bUseCalendarInfo_49() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___bUseCalendarInfo_49)); }
	inline bool get_bUseCalendarInfo_49() const { return ___bUseCalendarInfo_49; }
	inline bool* get_address_of_bUseCalendarInfo_49() { return &___bUseCalendarInfo_49; }
	inline void set_bUseCalendarInfo_49(bool value)
	{
		___bUseCalendarInfo_49 = value;
	}

	inline static int32_t get_offset_of_nDataItem_50() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___nDataItem_50)); }
	inline int32_t get_nDataItem_50() const { return ___nDataItem_50; }
	inline int32_t* get_address_of_nDataItem_50() { return &___nDataItem_50; }
	inline void set_nDataItem_50(int32_t value)
	{
		___nDataItem_50 = value;
	}

	inline static int32_t get_offset_of_m_isDefaultCalendar_51() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_isDefaultCalendar_51)); }
	inline bool get_m_isDefaultCalendar_51() const { return ___m_isDefaultCalendar_51; }
	inline bool* get_address_of_m_isDefaultCalendar_51() { return &___m_isDefaultCalendar_51; }
	inline void set_m_isDefaultCalendar_51(bool value)
	{
		___m_isDefaultCalendar_51 = value;
	}

	inline static int32_t get_offset_of_m_dateWords_53() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_dateWords_53)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_m_dateWords_53() const { return ___m_dateWords_53; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_m_dateWords_53() { return &___m_dateWords_53; }
	inline void set_m_dateWords_53(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___m_dateWords_53 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_dateWords_53), (void*)value);
	}

	inline static int32_t get_offset_of_m_fullTimeSpanPositivePattern_54() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_fullTimeSpanPositivePattern_54)); }
	inline String_t* get_m_fullTimeSpanPositivePattern_54() const { return ___m_fullTimeSpanPositivePattern_54; }
	inline String_t** get_address_of_m_fullTimeSpanPositivePattern_54() { return &___m_fullTimeSpanPositivePattern_54; }
	inline void set_m_fullTimeSpanPositivePattern_54(String_t* value)
	{
		___m_fullTimeSpanPositivePattern_54 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_fullTimeSpanPositivePattern_54), (void*)value);
	}

	inline static int32_t get_offset_of_m_fullTimeSpanNegativePattern_55() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_fullTimeSpanNegativePattern_55)); }
	inline String_t* get_m_fullTimeSpanNegativePattern_55() const { return ___m_fullTimeSpanNegativePattern_55; }
	inline String_t** get_address_of_m_fullTimeSpanNegativePattern_55() { return &___m_fullTimeSpanNegativePattern_55; }
	inline void set_m_fullTimeSpanNegativePattern_55(String_t* value)
	{
		___m_fullTimeSpanNegativePattern_55 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_fullTimeSpanNegativePattern_55), (void*)value);
	}

	inline static int32_t get_offset_of_m_dtfiTokenHash_57() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90, ___m_dtfiTokenHash_57)); }
	inline TokenHashValueU5BU5D_t9A8634CBD651EB5F814E7CF9819D44963D8546D3* get_m_dtfiTokenHash_57() const { return ___m_dtfiTokenHash_57; }
	inline TokenHashValueU5BU5D_t9A8634CBD651EB5F814E7CF9819D44963D8546D3** get_address_of_m_dtfiTokenHash_57() { return &___m_dtfiTokenHash_57; }
	inline void set_m_dtfiTokenHash_57(TokenHashValueU5BU5D_t9A8634CBD651EB5F814E7CF9819D44963D8546D3* value)
	{
		___m_dtfiTokenHash_57 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_dtfiTokenHash_57), (void*)value);
	}
};

struct DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields
{
public:
	// System.Globalization.DateTimeFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.DateTimeFormatInfo::invariantInfo
	DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * ___invariantInfo_0;
	// System.Boolean System.Globalization.DateTimeFormatInfo::preferExistingTokens
	bool ___preferExistingTokens_46;
	// System.Collections.Hashtable modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.DateTimeFormatInfo::s_calendarNativeNames
	Hashtable_t7565AB92A12227AD5BADD6911F10D87EE52509AC * ___s_calendarNativeNames_52;
	// System.Globalization.DateTimeFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.DateTimeFormatInfo::s_jajpDTFI
	DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * ___s_jajpDTFI_82;
	// System.Globalization.DateTimeFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.DateTimeFormatInfo::s_zhtwDTFI
	DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * ___s_zhtwDTFI_83;

public:
	inline static int32_t get_offset_of_invariantInfo_0() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields, ___invariantInfo_0)); }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * get_invariantInfo_0() const { return ___invariantInfo_0; }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 ** get_address_of_invariantInfo_0() { return &___invariantInfo_0; }
	inline void set_invariantInfo_0(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * value)
	{
		___invariantInfo_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___invariantInfo_0), (void*)value);
	}

	inline static int32_t get_offset_of_preferExistingTokens_46() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields, ___preferExistingTokens_46)); }
	inline bool get_preferExistingTokens_46() const { return ___preferExistingTokens_46; }
	inline bool* get_address_of_preferExistingTokens_46() { return &___preferExistingTokens_46; }
	inline void set_preferExistingTokens_46(bool value)
	{
		___preferExistingTokens_46 = value;
	}

	inline static int32_t get_offset_of_s_calendarNativeNames_52() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields, ___s_calendarNativeNames_52)); }
	inline Hashtable_t7565AB92A12227AD5BADD6911F10D87EE52509AC * get_s_calendarNativeNames_52() const { return ___s_calendarNativeNames_52; }
	inline Hashtable_t7565AB92A12227AD5BADD6911F10D87EE52509AC ** get_address_of_s_calendarNativeNames_52() { return &___s_calendarNativeNames_52; }
	inline void set_s_calendarNativeNames_52(Hashtable_t7565AB92A12227AD5BADD6911F10D87EE52509AC * value)
	{
		___s_calendarNativeNames_52 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_calendarNativeNames_52), (void*)value);
	}

	inline static int32_t get_offset_of_s_jajpDTFI_82() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields, ___s_jajpDTFI_82)); }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * get_s_jajpDTFI_82() const { return ___s_jajpDTFI_82; }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 ** get_address_of_s_jajpDTFI_82() { return &___s_jajpDTFI_82; }
	inline void set_s_jajpDTFI_82(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * value)
	{
		___s_jajpDTFI_82 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_jajpDTFI_82), (void*)value);
	}

	inline static int32_t get_offset_of_s_zhtwDTFI_83() { return static_cast<int32_t>(offsetof(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_StaticFields, ___s_zhtwDTFI_83)); }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * get_s_zhtwDTFI_83() const { return ___s_zhtwDTFI_83; }
	inline DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 ** get_address_of_s_zhtwDTFI_83() { return &___s_zhtwDTFI_83; }
	inline void set_s_zhtwDTFI_83(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * value)
	{
		___s_zhtwDTFI_83 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___s_zhtwDTFI_83), (void*)value);
	}
};


// LitJson.JsonReader
struct JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842  : public RuntimeObject
{
public:
	// System.Collections.Generic.Stack`1<System.Int32> LitJson.JsonReader::automaton_stack
	Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * ___automaton_stack_1;
	// System.Int32 LitJson.JsonReader::current_input
	int32_t ___current_input_2;
	// System.Int32 LitJson.JsonReader::current_symbol
	int32_t ___current_symbol_3;
	// System.Boolean LitJson.JsonReader::end_of_json
	bool ___end_of_json_4;
	// System.Boolean LitJson.JsonReader::end_of_input
	bool ___end_of_input_5;
	// LitJson.Lexer LitJson.JsonReader::lexer
	Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * ___lexer_6;
	// System.Boolean LitJson.JsonReader::parser_in_string
	bool ___parser_in_string_7;
	// System.Boolean LitJson.JsonReader::parser_return
	bool ___parser_return_8;
	// System.Boolean LitJson.JsonReader::read_started
	bool ___read_started_9;
	// System.IO.TextReader LitJson.JsonReader::reader
	TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader_10;
	// System.Boolean LitJson.JsonReader::reader_is_owned
	bool ___reader_is_owned_11;
	// System.Boolean LitJson.JsonReader::skip_non_members
	bool ___skip_non_members_12;
	// System.Object LitJson.JsonReader::token_value
	RuntimeObject * ___token_value_13;
	// LitJson.JsonToken LitJson.JsonReader::token
	int32_t ___token_14;

public:
	inline static int32_t get_offset_of_automaton_stack_1() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___automaton_stack_1)); }
	inline Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * get_automaton_stack_1() const { return ___automaton_stack_1; }
	inline Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 ** get_address_of_automaton_stack_1() { return &___automaton_stack_1; }
	inline void set_automaton_stack_1(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * value)
	{
		___automaton_stack_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___automaton_stack_1), (void*)value);
	}

	inline static int32_t get_offset_of_current_input_2() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___current_input_2)); }
	inline int32_t get_current_input_2() const { return ___current_input_2; }
	inline int32_t* get_address_of_current_input_2() { return &___current_input_2; }
	inline void set_current_input_2(int32_t value)
	{
		___current_input_2 = value;
	}

	inline static int32_t get_offset_of_current_symbol_3() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___current_symbol_3)); }
	inline int32_t get_current_symbol_3() const { return ___current_symbol_3; }
	inline int32_t* get_address_of_current_symbol_3() { return &___current_symbol_3; }
	inline void set_current_symbol_3(int32_t value)
	{
		___current_symbol_3 = value;
	}

	inline static int32_t get_offset_of_end_of_json_4() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___end_of_json_4)); }
	inline bool get_end_of_json_4() const { return ___end_of_json_4; }
	inline bool* get_address_of_end_of_json_4() { return &___end_of_json_4; }
	inline void set_end_of_json_4(bool value)
	{
		___end_of_json_4 = value;
	}

	inline static int32_t get_offset_of_end_of_input_5() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___end_of_input_5)); }
	inline bool get_end_of_input_5() const { return ___end_of_input_5; }
	inline bool* get_address_of_end_of_input_5() { return &___end_of_input_5; }
	inline void set_end_of_input_5(bool value)
	{
		___end_of_input_5 = value;
	}

	inline static int32_t get_offset_of_lexer_6() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___lexer_6)); }
	inline Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * get_lexer_6() const { return ___lexer_6; }
	inline Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 ** get_address_of_lexer_6() { return &___lexer_6; }
	inline void set_lexer_6(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * value)
	{
		___lexer_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___lexer_6), (void*)value);
	}

	inline static int32_t get_offset_of_parser_in_string_7() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___parser_in_string_7)); }
	inline bool get_parser_in_string_7() const { return ___parser_in_string_7; }
	inline bool* get_address_of_parser_in_string_7() { return &___parser_in_string_7; }
	inline void set_parser_in_string_7(bool value)
	{
		___parser_in_string_7 = value;
	}

	inline static int32_t get_offset_of_parser_return_8() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___parser_return_8)); }
	inline bool get_parser_return_8() const { return ___parser_return_8; }
	inline bool* get_address_of_parser_return_8() { return &___parser_return_8; }
	inline void set_parser_return_8(bool value)
	{
		___parser_return_8 = value;
	}

	inline static int32_t get_offset_of_read_started_9() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___read_started_9)); }
	inline bool get_read_started_9() const { return ___read_started_9; }
	inline bool* get_address_of_read_started_9() { return &___read_started_9; }
	inline void set_read_started_9(bool value)
	{
		___read_started_9 = value;
	}

	inline static int32_t get_offset_of_reader_10() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___reader_10)); }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * get_reader_10() const { return ___reader_10; }
	inline TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F ** get_address_of_reader_10() { return &___reader_10; }
	inline void set_reader_10(TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * value)
	{
		___reader_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___reader_10), (void*)value);
	}

	inline static int32_t get_offset_of_reader_is_owned_11() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___reader_is_owned_11)); }
	inline bool get_reader_is_owned_11() const { return ___reader_is_owned_11; }
	inline bool* get_address_of_reader_is_owned_11() { return &___reader_is_owned_11; }
	inline void set_reader_is_owned_11(bool value)
	{
		___reader_is_owned_11 = value;
	}

	inline static int32_t get_offset_of_skip_non_members_12() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___skip_non_members_12)); }
	inline bool get_skip_non_members_12() const { return ___skip_non_members_12; }
	inline bool* get_address_of_skip_non_members_12() { return &___skip_non_members_12; }
	inline void set_skip_non_members_12(bool value)
	{
		___skip_non_members_12 = value;
	}

	inline static int32_t get_offset_of_token_value_13() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___token_value_13)); }
	inline RuntimeObject * get_token_value_13() const { return ___token_value_13; }
	inline RuntimeObject ** get_address_of_token_value_13() { return &___token_value_13; }
	inline void set_token_value_13(RuntimeObject * value)
	{
		___token_value_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___token_value_13), (void*)value);
	}

	inline static int32_t get_offset_of_token_14() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842, ___token_14)); }
	inline int32_t get_token_14() const { return ___token_14; }
	inline int32_t* get_address_of_token_14() { return &___token_14; }
	inline void set_token_14(int32_t value)
	{
		___token_14 = value;
	}
};

struct JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields
{
public:
	// System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>> LitJson.JsonReader::parse_table
	RuntimeObject* ___parse_table_0;

public:
	inline static int32_t get_offset_of_parse_table_0() { return static_cast<int32_t>(offsetof(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields, ___parse_table_0)); }
	inline RuntimeObject* get_parse_table_0() const { return ___parse_table_0; }
	inline RuntimeObject** get_address_of_parse_table_0() { return &___parse_table_0; }
	inline void set_parse_table_0(RuntimeObject* value)
	{
		___parse_table_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___parse_table_0), (void*)value);
	}
};


// System.MulticastDelegate
struct MulticastDelegate_t  : public Delegate_t
{
public:
	// System.Delegate[] System.MulticastDelegate::delegates
	DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* ___delegates_11;

public:
	inline static int32_t get_offset_of_delegates_11() { return static_cast<int32_t>(offsetof(MulticastDelegate_t, ___delegates_11)); }
	inline DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* get_delegates_11() const { return ___delegates_11; }
	inline DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8** get_address_of_delegates_11() { return &___delegates_11; }
	inline void set_delegates_11(DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* value)
	{
		___delegates_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___delegates_11), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates_11;
};
// Native definition for COM marshalling of System.MulticastDelegate
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates_11;
};

// System.Globalization.NumberFormatInfo
struct NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D  : public RuntimeObject
{
public:
	// System.Int32[] System.Globalization.NumberFormatInfo::numberGroupSizes
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___numberGroupSizes_1;
	// System.Int32[] System.Globalization.NumberFormatInfo::currencyGroupSizes
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___currencyGroupSizes_2;
	// System.Int32[] System.Globalization.NumberFormatInfo::percentGroupSizes
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___percentGroupSizes_3;
	// System.String System.Globalization.NumberFormatInfo::positiveSign
	String_t* ___positiveSign_4;
	// System.String System.Globalization.NumberFormatInfo::negativeSign
	String_t* ___negativeSign_5;
	// System.String System.Globalization.NumberFormatInfo::numberDecimalSeparator
	String_t* ___numberDecimalSeparator_6;
	// System.String System.Globalization.NumberFormatInfo::numberGroupSeparator
	String_t* ___numberGroupSeparator_7;
	// System.String System.Globalization.NumberFormatInfo::currencyGroupSeparator
	String_t* ___currencyGroupSeparator_8;
	// System.String System.Globalization.NumberFormatInfo::currencyDecimalSeparator
	String_t* ___currencyDecimalSeparator_9;
	// System.String System.Globalization.NumberFormatInfo::currencySymbol
	String_t* ___currencySymbol_10;
	// System.String System.Globalization.NumberFormatInfo::ansiCurrencySymbol
	String_t* ___ansiCurrencySymbol_11;
	// System.String System.Globalization.NumberFormatInfo::nanSymbol
	String_t* ___nanSymbol_12;
	// System.String System.Globalization.NumberFormatInfo::positiveInfinitySymbol
	String_t* ___positiveInfinitySymbol_13;
	// System.String System.Globalization.NumberFormatInfo::negativeInfinitySymbol
	String_t* ___negativeInfinitySymbol_14;
	// System.String System.Globalization.NumberFormatInfo::percentDecimalSeparator
	String_t* ___percentDecimalSeparator_15;
	// System.String System.Globalization.NumberFormatInfo::percentGroupSeparator
	String_t* ___percentGroupSeparator_16;
	// System.String System.Globalization.NumberFormatInfo::percentSymbol
	String_t* ___percentSymbol_17;
	// System.String System.Globalization.NumberFormatInfo::perMilleSymbol
	String_t* ___perMilleSymbol_18;
	// System.String[] System.Globalization.NumberFormatInfo::nativeDigits
	StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* ___nativeDigits_19;
	// System.Int32 System.Globalization.NumberFormatInfo::m_dataItem
	int32_t ___m_dataItem_20;
	// System.Int32 System.Globalization.NumberFormatInfo::numberDecimalDigits
	int32_t ___numberDecimalDigits_21;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyDecimalDigits
	int32_t ___currencyDecimalDigits_22;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyPositivePattern
	int32_t ___currencyPositivePattern_23;
	// System.Int32 System.Globalization.NumberFormatInfo::currencyNegativePattern
	int32_t ___currencyNegativePattern_24;
	// System.Int32 System.Globalization.NumberFormatInfo::numberNegativePattern
	int32_t ___numberNegativePattern_25;
	// System.Int32 System.Globalization.NumberFormatInfo::percentPositivePattern
	int32_t ___percentPositivePattern_26;
	// System.Int32 System.Globalization.NumberFormatInfo::percentNegativePattern
	int32_t ___percentNegativePattern_27;
	// System.Int32 System.Globalization.NumberFormatInfo::percentDecimalDigits
	int32_t ___percentDecimalDigits_28;
	// System.Int32 System.Globalization.NumberFormatInfo::digitSubstitution
	int32_t ___digitSubstitution_29;
	// System.Boolean System.Globalization.NumberFormatInfo::isReadOnly
	bool ___isReadOnly_30;
	// System.Boolean System.Globalization.NumberFormatInfo::m_useUserOverride
	bool ___m_useUserOverride_31;
	// System.Boolean System.Globalization.NumberFormatInfo::m_isInvariant
	bool ___m_isInvariant_32;
	// System.Boolean System.Globalization.NumberFormatInfo::validForParseAsNumber
	bool ___validForParseAsNumber_33;
	// System.Boolean System.Globalization.NumberFormatInfo::validForParseAsCurrency
	bool ___validForParseAsCurrency_34;

public:
	inline static int32_t get_offset_of_numberGroupSizes_1() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___numberGroupSizes_1)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_numberGroupSizes_1() const { return ___numberGroupSizes_1; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_numberGroupSizes_1() { return &___numberGroupSizes_1; }
	inline void set_numberGroupSizes_1(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___numberGroupSizes_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberGroupSizes_1), (void*)value);
	}

	inline static int32_t get_offset_of_currencyGroupSizes_2() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyGroupSizes_2)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_currencyGroupSizes_2() const { return ___currencyGroupSizes_2; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_currencyGroupSizes_2() { return &___currencyGroupSizes_2; }
	inline void set_currencyGroupSizes_2(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___currencyGroupSizes_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyGroupSizes_2), (void*)value);
	}

	inline static int32_t get_offset_of_percentGroupSizes_3() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentGroupSizes_3)); }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* get_percentGroupSizes_3() const { return ___percentGroupSizes_3; }
	inline Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32** get_address_of_percentGroupSizes_3() { return &___percentGroupSizes_3; }
	inline void set_percentGroupSizes_3(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* value)
	{
		___percentGroupSizes_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentGroupSizes_3), (void*)value);
	}

	inline static int32_t get_offset_of_positiveSign_4() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___positiveSign_4)); }
	inline String_t* get_positiveSign_4() const { return ___positiveSign_4; }
	inline String_t** get_address_of_positiveSign_4() { return &___positiveSign_4; }
	inline void set_positiveSign_4(String_t* value)
	{
		___positiveSign_4 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___positiveSign_4), (void*)value);
	}

	inline static int32_t get_offset_of_negativeSign_5() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___negativeSign_5)); }
	inline String_t* get_negativeSign_5() const { return ___negativeSign_5; }
	inline String_t** get_address_of_negativeSign_5() { return &___negativeSign_5; }
	inline void set_negativeSign_5(String_t* value)
	{
		___negativeSign_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___negativeSign_5), (void*)value);
	}

	inline static int32_t get_offset_of_numberDecimalSeparator_6() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___numberDecimalSeparator_6)); }
	inline String_t* get_numberDecimalSeparator_6() const { return ___numberDecimalSeparator_6; }
	inline String_t** get_address_of_numberDecimalSeparator_6() { return &___numberDecimalSeparator_6; }
	inline void set_numberDecimalSeparator_6(String_t* value)
	{
		___numberDecimalSeparator_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberDecimalSeparator_6), (void*)value);
	}

	inline static int32_t get_offset_of_numberGroupSeparator_7() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___numberGroupSeparator_7)); }
	inline String_t* get_numberGroupSeparator_7() const { return ___numberGroupSeparator_7; }
	inline String_t** get_address_of_numberGroupSeparator_7() { return &___numberGroupSeparator_7; }
	inline void set_numberGroupSeparator_7(String_t* value)
	{
		___numberGroupSeparator_7 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___numberGroupSeparator_7), (void*)value);
	}

	inline static int32_t get_offset_of_currencyGroupSeparator_8() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyGroupSeparator_8)); }
	inline String_t* get_currencyGroupSeparator_8() const { return ___currencyGroupSeparator_8; }
	inline String_t** get_address_of_currencyGroupSeparator_8() { return &___currencyGroupSeparator_8; }
	inline void set_currencyGroupSeparator_8(String_t* value)
	{
		___currencyGroupSeparator_8 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyGroupSeparator_8), (void*)value);
	}

	inline static int32_t get_offset_of_currencyDecimalSeparator_9() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyDecimalSeparator_9)); }
	inline String_t* get_currencyDecimalSeparator_9() const { return ___currencyDecimalSeparator_9; }
	inline String_t** get_address_of_currencyDecimalSeparator_9() { return &___currencyDecimalSeparator_9; }
	inline void set_currencyDecimalSeparator_9(String_t* value)
	{
		___currencyDecimalSeparator_9 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencyDecimalSeparator_9), (void*)value);
	}

	inline static int32_t get_offset_of_currencySymbol_10() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencySymbol_10)); }
	inline String_t* get_currencySymbol_10() const { return ___currencySymbol_10; }
	inline String_t** get_address_of_currencySymbol_10() { return &___currencySymbol_10; }
	inline void set_currencySymbol_10(String_t* value)
	{
		___currencySymbol_10 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___currencySymbol_10), (void*)value);
	}

	inline static int32_t get_offset_of_ansiCurrencySymbol_11() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___ansiCurrencySymbol_11)); }
	inline String_t* get_ansiCurrencySymbol_11() const { return ___ansiCurrencySymbol_11; }
	inline String_t** get_address_of_ansiCurrencySymbol_11() { return &___ansiCurrencySymbol_11; }
	inline void set_ansiCurrencySymbol_11(String_t* value)
	{
		___ansiCurrencySymbol_11 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ansiCurrencySymbol_11), (void*)value);
	}

	inline static int32_t get_offset_of_nanSymbol_12() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___nanSymbol_12)); }
	inline String_t* get_nanSymbol_12() const { return ___nanSymbol_12; }
	inline String_t** get_address_of_nanSymbol_12() { return &___nanSymbol_12; }
	inline void set_nanSymbol_12(String_t* value)
	{
		___nanSymbol_12 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nanSymbol_12), (void*)value);
	}

	inline static int32_t get_offset_of_positiveInfinitySymbol_13() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___positiveInfinitySymbol_13)); }
	inline String_t* get_positiveInfinitySymbol_13() const { return ___positiveInfinitySymbol_13; }
	inline String_t** get_address_of_positiveInfinitySymbol_13() { return &___positiveInfinitySymbol_13; }
	inline void set_positiveInfinitySymbol_13(String_t* value)
	{
		___positiveInfinitySymbol_13 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___positiveInfinitySymbol_13), (void*)value);
	}

	inline static int32_t get_offset_of_negativeInfinitySymbol_14() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___negativeInfinitySymbol_14)); }
	inline String_t* get_negativeInfinitySymbol_14() const { return ___negativeInfinitySymbol_14; }
	inline String_t** get_address_of_negativeInfinitySymbol_14() { return &___negativeInfinitySymbol_14; }
	inline void set_negativeInfinitySymbol_14(String_t* value)
	{
		___negativeInfinitySymbol_14 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___negativeInfinitySymbol_14), (void*)value);
	}

	inline static int32_t get_offset_of_percentDecimalSeparator_15() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentDecimalSeparator_15)); }
	inline String_t* get_percentDecimalSeparator_15() const { return ___percentDecimalSeparator_15; }
	inline String_t** get_address_of_percentDecimalSeparator_15() { return &___percentDecimalSeparator_15; }
	inline void set_percentDecimalSeparator_15(String_t* value)
	{
		___percentDecimalSeparator_15 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentDecimalSeparator_15), (void*)value);
	}

	inline static int32_t get_offset_of_percentGroupSeparator_16() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentGroupSeparator_16)); }
	inline String_t* get_percentGroupSeparator_16() const { return ___percentGroupSeparator_16; }
	inline String_t** get_address_of_percentGroupSeparator_16() { return &___percentGroupSeparator_16; }
	inline void set_percentGroupSeparator_16(String_t* value)
	{
		___percentGroupSeparator_16 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentGroupSeparator_16), (void*)value);
	}

	inline static int32_t get_offset_of_percentSymbol_17() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentSymbol_17)); }
	inline String_t* get_percentSymbol_17() const { return ___percentSymbol_17; }
	inline String_t** get_address_of_percentSymbol_17() { return &___percentSymbol_17; }
	inline void set_percentSymbol_17(String_t* value)
	{
		___percentSymbol_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___percentSymbol_17), (void*)value);
	}

	inline static int32_t get_offset_of_perMilleSymbol_18() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___perMilleSymbol_18)); }
	inline String_t* get_perMilleSymbol_18() const { return ___perMilleSymbol_18; }
	inline String_t** get_address_of_perMilleSymbol_18() { return &___perMilleSymbol_18; }
	inline void set_perMilleSymbol_18(String_t* value)
	{
		___perMilleSymbol_18 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___perMilleSymbol_18), (void*)value);
	}

	inline static int32_t get_offset_of_nativeDigits_19() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___nativeDigits_19)); }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* get_nativeDigits_19() const { return ___nativeDigits_19; }
	inline StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A** get_address_of_nativeDigits_19() { return &___nativeDigits_19; }
	inline void set_nativeDigits_19(StringU5BU5D_tACEBFEDE350025B554CD507C9AE8FFE49359549A* value)
	{
		___nativeDigits_19 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___nativeDigits_19), (void*)value);
	}

	inline static int32_t get_offset_of_m_dataItem_20() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___m_dataItem_20)); }
	inline int32_t get_m_dataItem_20() const { return ___m_dataItem_20; }
	inline int32_t* get_address_of_m_dataItem_20() { return &___m_dataItem_20; }
	inline void set_m_dataItem_20(int32_t value)
	{
		___m_dataItem_20 = value;
	}

	inline static int32_t get_offset_of_numberDecimalDigits_21() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___numberDecimalDigits_21)); }
	inline int32_t get_numberDecimalDigits_21() const { return ___numberDecimalDigits_21; }
	inline int32_t* get_address_of_numberDecimalDigits_21() { return &___numberDecimalDigits_21; }
	inline void set_numberDecimalDigits_21(int32_t value)
	{
		___numberDecimalDigits_21 = value;
	}

	inline static int32_t get_offset_of_currencyDecimalDigits_22() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyDecimalDigits_22)); }
	inline int32_t get_currencyDecimalDigits_22() const { return ___currencyDecimalDigits_22; }
	inline int32_t* get_address_of_currencyDecimalDigits_22() { return &___currencyDecimalDigits_22; }
	inline void set_currencyDecimalDigits_22(int32_t value)
	{
		___currencyDecimalDigits_22 = value;
	}

	inline static int32_t get_offset_of_currencyPositivePattern_23() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyPositivePattern_23)); }
	inline int32_t get_currencyPositivePattern_23() const { return ___currencyPositivePattern_23; }
	inline int32_t* get_address_of_currencyPositivePattern_23() { return &___currencyPositivePattern_23; }
	inline void set_currencyPositivePattern_23(int32_t value)
	{
		___currencyPositivePattern_23 = value;
	}

	inline static int32_t get_offset_of_currencyNegativePattern_24() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___currencyNegativePattern_24)); }
	inline int32_t get_currencyNegativePattern_24() const { return ___currencyNegativePattern_24; }
	inline int32_t* get_address_of_currencyNegativePattern_24() { return &___currencyNegativePattern_24; }
	inline void set_currencyNegativePattern_24(int32_t value)
	{
		___currencyNegativePattern_24 = value;
	}

	inline static int32_t get_offset_of_numberNegativePattern_25() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___numberNegativePattern_25)); }
	inline int32_t get_numberNegativePattern_25() const { return ___numberNegativePattern_25; }
	inline int32_t* get_address_of_numberNegativePattern_25() { return &___numberNegativePattern_25; }
	inline void set_numberNegativePattern_25(int32_t value)
	{
		___numberNegativePattern_25 = value;
	}

	inline static int32_t get_offset_of_percentPositivePattern_26() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentPositivePattern_26)); }
	inline int32_t get_percentPositivePattern_26() const { return ___percentPositivePattern_26; }
	inline int32_t* get_address_of_percentPositivePattern_26() { return &___percentPositivePattern_26; }
	inline void set_percentPositivePattern_26(int32_t value)
	{
		___percentPositivePattern_26 = value;
	}

	inline static int32_t get_offset_of_percentNegativePattern_27() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentNegativePattern_27)); }
	inline int32_t get_percentNegativePattern_27() const { return ___percentNegativePattern_27; }
	inline int32_t* get_address_of_percentNegativePattern_27() { return &___percentNegativePattern_27; }
	inline void set_percentNegativePattern_27(int32_t value)
	{
		___percentNegativePattern_27 = value;
	}

	inline static int32_t get_offset_of_percentDecimalDigits_28() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___percentDecimalDigits_28)); }
	inline int32_t get_percentDecimalDigits_28() const { return ___percentDecimalDigits_28; }
	inline int32_t* get_address_of_percentDecimalDigits_28() { return &___percentDecimalDigits_28; }
	inline void set_percentDecimalDigits_28(int32_t value)
	{
		___percentDecimalDigits_28 = value;
	}

	inline static int32_t get_offset_of_digitSubstitution_29() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___digitSubstitution_29)); }
	inline int32_t get_digitSubstitution_29() const { return ___digitSubstitution_29; }
	inline int32_t* get_address_of_digitSubstitution_29() { return &___digitSubstitution_29; }
	inline void set_digitSubstitution_29(int32_t value)
	{
		___digitSubstitution_29 = value;
	}

	inline static int32_t get_offset_of_isReadOnly_30() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___isReadOnly_30)); }
	inline bool get_isReadOnly_30() const { return ___isReadOnly_30; }
	inline bool* get_address_of_isReadOnly_30() { return &___isReadOnly_30; }
	inline void set_isReadOnly_30(bool value)
	{
		___isReadOnly_30 = value;
	}

	inline static int32_t get_offset_of_m_useUserOverride_31() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___m_useUserOverride_31)); }
	inline bool get_m_useUserOverride_31() const { return ___m_useUserOverride_31; }
	inline bool* get_address_of_m_useUserOverride_31() { return &___m_useUserOverride_31; }
	inline void set_m_useUserOverride_31(bool value)
	{
		___m_useUserOverride_31 = value;
	}

	inline static int32_t get_offset_of_m_isInvariant_32() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___m_isInvariant_32)); }
	inline bool get_m_isInvariant_32() const { return ___m_isInvariant_32; }
	inline bool* get_address_of_m_isInvariant_32() { return &___m_isInvariant_32; }
	inline void set_m_isInvariant_32(bool value)
	{
		___m_isInvariant_32 = value;
	}

	inline static int32_t get_offset_of_validForParseAsNumber_33() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___validForParseAsNumber_33)); }
	inline bool get_validForParseAsNumber_33() const { return ___validForParseAsNumber_33; }
	inline bool* get_address_of_validForParseAsNumber_33() { return &___validForParseAsNumber_33; }
	inline void set_validForParseAsNumber_33(bool value)
	{
		___validForParseAsNumber_33 = value;
	}

	inline static int32_t get_offset_of_validForParseAsCurrency_34() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D, ___validForParseAsCurrency_34)); }
	inline bool get_validForParseAsCurrency_34() const { return ___validForParseAsCurrency_34; }
	inline bool* get_address_of_validForParseAsCurrency_34() { return &___validForParseAsCurrency_34; }
	inline void set_validForParseAsCurrency_34(bool value)
	{
		___validForParseAsCurrency_34 = value;
	}
};

struct NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D_StaticFields
{
public:
	// System.Globalization.NumberFormatInfo modreq(System.Runtime.CompilerServices.IsVolatile) System.Globalization.NumberFormatInfo::invariantInfo
	NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * ___invariantInfo_0;

public:
	inline static int32_t get_offset_of_invariantInfo_0() { return static_cast<int32_t>(offsetof(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D_StaticFields, ___invariantInfo_0)); }
	inline NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * get_invariantInfo_0() const { return ___invariantInfo_0; }
	inline NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D ** get_address_of_invariantInfo_0() { return &___invariantInfo_0; }
	inline void set_invariantInfo_0(NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * value)
	{
		___invariantInfo_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___invariantInfo_0), (void*)value);
	}
};


// System.Reflection.ParameterInfo
struct ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7  : public RuntimeObject
{
public:
	// System.Type System.Reflection.ParameterInfo::ClassImpl
	Type_t * ___ClassImpl_0;
	// System.Object System.Reflection.ParameterInfo::DefaultValueImpl
	RuntimeObject * ___DefaultValueImpl_1;
	// System.Reflection.MemberInfo System.Reflection.ParameterInfo::MemberImpl
	MemberInfo_t * ___MemberImpl_2;
	// System.String System.Reflection.ParameterInfo::NameImpl
	String_t* ___NameImpl_3;
	// System.Int32 System.Reflection.ParameterInfo::PositionImpl
	int32_t ___PositionImpl_4;
	// System.Reflection.ParameterAttributes System.Reflection.ParameterInfo::AttrsImpl
	int32_t ___AttrsImpl_5;
	// System.Runtime.InteropServices.MarshalAsAttribute System.Reflection.ParameterInfo::marshalAs
	MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 * ___marshalAs_6;

public:
	inline static int32_t get_offset_of_ClassImpl_0() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___ClassImpl_0)); }
	inline Type_t * get_ClassImpl_0() const { return ___ClassImpl_0; }
	inline Type_t ** get_address_of_ClassImpl_0() { return &___ClassImpl_0; }
	inline void set_ClassImpl_0(Type_t * value)
	{
		___ClassImpl_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___ClassImpl_0), (void*)value);
	}

	inline static int32_t get_offset_of_DefaultValueImpl_1() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___DefaultValueImpl_1)); }
	inline RuntimeObject * get_DefaultValueImpl_1() const { return ___DefaultValueImpl_1; }
	inline RuntimeObject ** get_address_of_DefaultValueImpl_1() { return &___DefaultValueImpl_1; }
	inline void set_DefaultValueImpl_1(RuntimeObject * value)
	{
		___DefaultValueImpl_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___DefaultValueImpl_1), (void*)value);
	}

	inline static int32_t get_offset_of_MemberImpl_2() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___MemberImpl_2)); }
	inline MemberInfo_t * get_MemberImpl_2() const { return ___MemberImpl_2; }
	inline MemberInfo_t ** get_address_of_MemberImpl_2() { return &___MemberImpl_2; }
	inline void set_MemberImpl_2(MemberInfo_t * value)
	{
		___MemberImpl_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___MemberImpl_2), (void*)value);
	}

	inline static int32_t get_offset_of_NameImpl_3() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___NameImpl_3)); }
	inline String_t* get_NameImpl_3() const { return ___NameImpl_3; }
	inline String_t** get_address_of_NameImpl_3() { return &___NameImpl_3; }
	inline void set_NameImpl_3(String_t* value)
	{
		___NameImpl_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___NameImpl_3), (void*)value);
	}

	inline static int32_t get_offset_of_PositionImpl_4() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___PositionImpl_4)); }
	inline int32_t get_PositionImpl_4() const { return ___PositionImpl_4; }
	inline int32_t* get_address_of_PositionImpl_4() { return &___PositionImpl_4; }
	inline void set_PositionImpl_4(int32_t value)
	{
		___PositionImpl_4 = value;
	}

	inline static int32_t get_offset_of_AttrsImpl_5() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___AttrsImpl_5)); }
	inline int32_t get_AttrsImpl_5() const { return ___AttrsImpl_5; }
	inline int32_t* get_address_of_AttrsImpl_5() { return &___AttrsImpl_5; }
	inline void set_AttrsImpl_5(int32_t value)
	{
		___AttrsImpl_5 = value;
	}

	inline static int32_t get_offset_of_marshalAs_6() { return static_cast<int32_t>(offsetof(ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7, ___marshalAs_6)); }
	inline MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 * get_marshalAs_6() const { return ___marshalAs_6; }
	inline MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 ** get_address_of_marshalAs_6() { return &___marshalAs_6; }
	inline void set_marshalAs_6(MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 * value)
	{
		___marshalAs_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___marshalAs_6), (void*)value);
	}
};

// Native definition for P/Invoke marshalling of System.Reflection.ParameterInfo
struct ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7_marshaled_pinvoke
{
	Type_t * ___ClassImpl_0;
	Il2CppIUnknown* ___DefaultValueImpl_1;
	MemberInfo_t * ___MemberImpl_2;
	char* ___NameImpl_3;
	int32_t ___PositionImpl_4;
	int32_t ___AttrsImpl_5;
	MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 * ___marshalAs_6;
};
// Native definition for COM marshalling of System.Reflection.ParameterInfo
struct ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7_marshaled_com
{
	Type_t * ___ClassImpl_0;
	Il2CppIUnknown* ___DefaultValueImpl_1;
	MemberInfo_t * ___MemberImpl_2;
	Il2CppChar* ___NameImpl_3;
	int32_t ___PositionImpl_4;
	int32_t ___AttrsImpl_5;
	MarshalAsAttribute_t1689F84A11C34D0F35491C8F0DA4421467B6EFE6 * ___marshalAs_6;
};

// System.SystemException
struct SystemException_tC551B4D6EE3772B5F32C71EE8C719F4B43ECCC62  : public Exception_t
{
public:

public:
};


// System.Type
struct Type_t  : public MemberInfo_t
{
public:
	// System.RuntimeTypeHandle System.Type::_impl
	RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  ____impl_9;

public:
	inline static int32_t get_offset_of__impl_9() { return static_cast<int32_t>(offsetof(Type_t, ____impl_9)); }
	inline RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  get__impl_9() const { return ____impl_9; }
	inline RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9 * get_address_of__impl_9() { return &____impl_9; }
	inline void set__impl_9(RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  value)
	{
		____impl_9 = value;
	}
};

struct Type_t_StaticFields
{
public:
	// System.Reflection.MemberFilter System.Type::FilterAttribute
	MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * ___FilterAttribute_0;
	// System.Reflection.MemberFilter System.Type::FilterName
	MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * ___FilterName_1;
	// System.Reflection.MemberFilter System.Type::FilterNameIgnoreCase
	MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * ___FilterNameIgnoreCase_2;
	// System.Object System.Type::Missing
	RuntimeObject * ___Missing_3;
	// System.Char System.Type::Delimiter
	Il2CppChar ___Delimiter_4;
	// System.Type[] System.Type::EmptyTypes
	TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* ___EmptyTypes_5;
	// System.Reflection.Binder System.Type::defaultBinder
	Binder_t2BEE27FD84737D1E79BC47FD67F6D3DD2F2DDA30 * ___defaultBinder_6;

public:
	inline static int32_t get_offset_of_FilterAttribute_0() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___FilterAttribute_0)); }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * get_FilterAttribute_0() const { return ___FilterAttribute_0; }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 ** get_address_of_FilterAttribute_0() { return &___FilterAttribute_0; }
	inline void set_FilterAttribute_0(MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * value)
	{
		___FilterAttribute_0 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FilterAttribute_0), (void*)value);
	}

	inline static int32_t get_offset_of_FilterName_1() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___FilterName_1)); }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * get_FilterName_1() const { return ___FilterName_1; }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 ** get_address_of_FilterName_1() { return &___FilterName_1; }
	inline void set_FilterName_1(MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * value)
	{
		___FilterName_1 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FilterName_1), (void*)value);
	}

	inline static int32_t get_offset_of_FilterNameIgnoreCase_2() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___FilterNameIgnoreCase_2)); }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * get_FilterNameIgnoreCase_2() const { return ___FilterNameIgnoreCase_2; }
	inline MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 ** get_address_of_FilterNameIgnoreCase_2() { return &___FilterNameIgnoreCase_2; }
	inline void set_FilterNameIgnoreCase_2(MemberFilter_t48D0AA10105D186AF42428FA532D4B4332CF8B81 * value)
	{
		___FilterNameIgnoreCase_2 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___FilterNameIgnoreCase_2), (void*)value);
	}

	inline static int32_t get_offset_of_Missing_3() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___Missing_3)); }
	inline RuntimeObject * get_Missing_3() const { return ___Missing_3; }
	inline RuntimeObject ** get_address_of_Missing_3() { return &___Missing_3; }
	inline void set_Missing_3(RuntimeObject * value)
	{
		___Missing_3 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___Missing_3), (void*)value);
	}

	inline static int32_t get_offset_of_Delimiter_4() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___Delimiter_4)); }
	inline Il2CppChar get_Delimiter_4() const { return ___Delimiter_4; }
	inline Il2CppChar* get_address_of_Delimiter_4() { return &___Delimiter_4; }
	inline void set_Delimiter_4(Il2CppChar value)
	{
		___Delimiter_4 = value;
	}

	inline static int32_t get_offset_of_EmptyTypes_5() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___EmptyTypes_5)); }
	inline TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* get_EmptyTypes_5() const { return ___EmptyTypes_5; }
	inline TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755** get_address_of_EmptyTypes_5() { return &___EmptyTypes_5; }
	inline void set_EmptyTypes_5(TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* value)
	{
		___EmptyTypes_5 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___EmptyTypes_5), (void*)value);
	}

	inline static int32_t get_offset_of_defaultBinder_6() { return static_cast<int32_t>(offsetof(Type_t_StaticFields, ___defaultBinder_6)); }
	inline Binder_t2BEE27FD84737D1E79BC47FD67F6D3DD2F2DDA30 * get_defaultBinder_6() const { return ___defaultBinder_6; }
	inline Binder_t2BEE27FD84737D1E79BC47FD67F6D3DD2F2DDA30 ** get_address_of_defaultBinder_6() { return &___defaultBinder_6; }
	inline void set_defaultBinder_6(Binder_t2BEE27FD84737D1E79BC47FD67F6D3DD2F2DDA30 * value)
	{
		___defaultBinder_6 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___defaultBinder_6), (void*)value);
	}
};


// System.ArgumentException
struct ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00  : public SystemException_tC551B4D6EE3772B5F32C71EE8C719F4B43ECCC62
{
public:
	// System.String System.ArgumentException::m_paramName
	String_t* ___m_paramName_17;

public:
	inline static int32_t get_offset_of_m_paramName_17() { return static_cast<int32_t>(offsetof(ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00, ___m_paramName_17)); }
	inline String_t* get_m_paramName_17() const { return ___m_paramName_17; }
	inline String_t** get_address_of_m_paramName_17() { return &___m_paramName_17; }
	inline void set_m_paramName_17(String_t* value)
	{
		___m_paramName_17 = value;
		Il2CppCodeGenWriteBarrier((void**)(&___m_paramName_17), (void*)value);
	}
};


// System.AsyncCallback
struct AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA  : public MulticastDelegate_t
{
public:

public:
};


// LitJson.ExporterFunc
struct ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9  : public MulticastDelegate_t
{
public:

public:
};


// LitJson.ImporterFunc
struct ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8  : public MulticastDelegate_t
{
public:

public:
};


// LitJson.JsonException
struct JsonException_tA2735C182055BFA75220DCCDE86089713B736A96  : public ApplicationException_t8D709C0445A040467C6A632AD7F742B25AB2A407
{
public:

public:
};


// System.Collections.Generic.KeyNotFoundException
struct KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952  : public SystemException_tC551B4D6EE3772B5F32C71EE8C719F4B43ECCC62
{
public:

public:
};


// LitJson.WrapperFactory
struct WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149  : public MulticastDelegate_t
{
public:

public:
};


// LitJson.Lexer/StateHandler
struct StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231  : public MulticastDelegate_t
{
public:

public:
};


// System.ArgumentNullException
struct ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB  : public ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00
{
public:

public:
};

#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Delegate[]
struct DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Delegate_t * m_Items[1];

public:
	inline Delegate_t * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Delegate_t ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Delegate_t * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Delegate_t * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Delegate_t ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Delegate_t * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Reflection.PropertyInfo[]
struct PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) PropertyInfo_t * m_Items[1];

public:
	inline PropertyInfo_t * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline PropertyInfo_t ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, PropertyInfo_t * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline PropertyInfo_t * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline PropertyInfo_t ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, PropertyInfo_t * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Reflection.ParameterInfo[]
struct ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * m_Items[1];

public:
	inline ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Reflection.FieldInfo[]
struct FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) FieldInfo_t * m_Items[1];

public:
	inline FieldInfo_t * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline FieldInfo_t ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, FieldInfo_t * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline FieldInfo_t * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline FieldInfo_t ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, FieldInfo_t * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Type[]
struct TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Type_t * m_Items[1];

public:
	inline Type_t * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Type_t ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Type_t * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Type_t * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Type_t ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Type_t * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Object[]
struct ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) RuntimeObject * m_Items[1];

public:
	inline RuntimeObject * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.Int32[]
struct Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) int32_t m_Items[1];

public:
	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};
// System.Char[]
struct CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

public:
	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};
// LitJson.Lexer/StateHandler[]
struct StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5  : public RuntimeArray
{
public:
	ALIGN_FIELD (8) StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * m_Items[1];

public:
	inline StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 ** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 ** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};


// System.Void System.Collections.Generic.Dictionary`2<System.Object,LitJson.ArrayMetadata>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mA578C5C0B5669C97F52B2DB15B034F6D2D650644_gshared (Dictionary_2_t60B8191DE175F6707D46F192E07F0DD005AA8DA8 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared (Dictionary_2_tBD1E3221EBD04CEBDA49B84779912E91F56B958D * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Object,LitJson.ObjectMetadata>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_m509AB222D56EA6BD7AF903ADF9626589EBC3D2D3_gshared (Dictionary_2_tE54CFFC5EAE7697279CE4C1019B6ACC997BAABC7 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Object,LitJson.PropertyMetadata>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mFC8B0022662B0C4A857D2935D1595B4C6027B6F7_gshared (Dictionary_2_t87CF9EC0BCF4DF2EC7E684DB3BB3FFE06D88B1BE * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Int32>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954_gshared (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Push(!0)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_gshared (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, int32_t ___item0, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mE7F9D51201F5A72BF4995CA0F3F0E866DB21E638_gshared (Dictionary_2_tE1E5B6327FFA2C7AE34A69E0011815C914771C2F * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D_gshared (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method);
// !0 System.Collections.Generic.Stack`1<System.Int32>::Peek()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_gshared (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method);
// !0 System.Collections.Generic.Stack`1<System.Int32>::Pop()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C_gshared (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Object>::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_mD782ADAC3AB9809F63B681213A7A39784A9A169A_gshared (Stack_1_t92AC5F573A3C00899B24B775A71B4327D588E981 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Object>::Push(!0)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_m37749C6ED558EC2D89F38CF78C833D4EE8A2DF04_gshared (Stack_1_t92AC5F573A3C00899B24B775A71B4327D588E981 * __this, RuntimeObject * ___item0, const RuntimeMethod* method);

// System.Type System.Type::GetTypeFromHandle(System.RuntimeTypeHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E (RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  ___handle0, const RuntimeMethod* method);
// System.Type LitJson.ArrayMetadata::get_ElementType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * ArrayMetadata_get_ElementType_m253B566FDD386382806DC1D060F736143ADDB8E0 (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method);
// System.Void LitJson.ArrayMetadata::set_ElementType(System.Type)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, Type_t * ___value0, const RuntimeMethod* method);
// System.Boolean LitJson.ArrayMetadata::get_IsArray()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method);
// System.Void LitJson.ArrayMetadata::set_IsArray(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method);
// System.Boolean LitJson.ArrayMetadata::get_IsList()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method);
// System.Void LitJson.ArrayMetadata::set_IsList(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method);
// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405 (RuntimeObject * __this, const RuntimeMethod* method);
// System.String System.String::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mB3D38E5238C3164DB4D7D29339D9E225A4496D17 (String_t* ___format0, RuntimeObject * ___arg01, const RuntimeMethod* method);
// System.Void System.ApplicationException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ApplicationException__ctor_m81FC14233935AF3572D8136E4CA9DD7BBA6FC861 (ApplicationException_t8D709C0445A040467C6A632AD7F742B25AB2A407 * __this, String_t* ___message0, Exception_t * ___innerException1, const RuntimeMethod* method);
// System.Void System.ApplicationException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ApplicationException__ctor_mF8E9704C91C2F1912909448E5BABFE9EC61D4E8F (ApplicationException_t8D709C0445A040467C6A632AD7F742B25AB2A407 * __this, String_t* ___message0, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Type,LitJson.ArrayMetadata>::.ctor()
inline void Dictionary_2__ctor_mE692271CB185F3449D06E7E023A6249638F23A9E (Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704 *, const RuntimeMethod*))Dictionary_2__ctor_mA578C5C0B5669C97F52B2DB15B034F6D2D650644_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::.ctor()
inline void Dictionary_2__ctor_mD909E0A139978659E700B0CE49424A936C710762 (Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Type,LitJson.ObjectMetadata>::.ctor()
inline void Dictionary_2__ctor_m99AF4B0CF020CE3078C5BFDAE7E88F74F528287A (Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2 *, const RuntimeMethod*))Dictionary_2__ctor_m509AB222D56EA6BD7AF903ADF9626589EBC3D2D3_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>>::.ctor()
inline void Dictionary_2__ctor_mB3D2B76E159C3AF29C45C4B3C6B2DEB693FB982D (Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94 *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Void LitJson.JsonWriter::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter__ctor_mD0CDE77E36A8419418854DA23AF59593B7F049EC (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method);
// System.Globalization.DateTimeFormatInfo System.Globalization.DateTimeFormatInfo::get_InvariantInfo()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * DateTimeFormatInfo_get_InvariantInfo_mF82BD33E66FDFBF82C9E9F58CDA7DDE568401F4B (const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Type,LitJson.ExporterFunc>::.ctor()
inline void Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF (Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::.ctor()
inline void Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3 (Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Void LitJson.JsonMapper::RegisterBaseExporters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterBaseExporters_mB3EC239FC9FC2F707FA6080FF4362D345A4BFC60 (const RuntimeMethod* method);
// System.Void LitJson.JsonMapper::RegisterBaseImporters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterBaseImporters_mAEC84B2571EE072AF3BF75648FACE11D9E53B69D (const RuntimeMethod* method);
// System.Boolean System.Type::get_IsArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Type_get_IsArray_m15FE83DD8FAF090F9BDA924753C7750AAEA7CFD1 (Type_t * __this, const RuntimeMethod* method);
// System.Type System.Type::GetInterface(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * Type_GetInterface_m1241E49F8C5AD57533E962F9D3B62751DAF7D18A (Type_t * __this, String_t* ___name0, const RuntimeMethod* method);
// System.Reflection.PropertyInfo[] System.Type::GetProperties()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* Type_GetProperties_m4126C117279AD617D8D167367DF953C451FC49E3 (Type_t * __this, const RuntimeMethod* method);
// System.Boolean System.String::op_Inequality(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Inequality_mDDA2DDED3E7EF042987EB7180EE3E88105F0AAE2 (String_t* ___a0, String_t* ___b1, const RuntimeMethod* method);
// System.Void System.Threading.Monitor::Enter(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Enter_m3AEE1F76020B92B6C2742BCD05706DC5FD6F9CB2 (RuntimeObject * ___obj0, const RuntimeMethod* method);
// System.Void System.Threading.Monitor::Exit(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Exit_mA776B403DA88AC77CDEEF67AB9F0D0E77ABD254A (RuntimeObject * ___obj0, const RuntimeMethod* method);
// System.Void LitJson.ObjectMetadata::set_IsDictionary(System.Boolean)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, bool ___value0, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.String,LitJson.PropertyMetadata>::.ctor()
inline void Dictionary_2__ctor_m9CEFEB66EA11DF665FD8BEF63605D87B0DD18C30 (Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590 *, const RuntimeMethod*))Dictionary_2__ctor_mFC8B0022662B0C4A857D2935D1595B4C6027B6F7_gshared)(__this, method);
}
// System.Void LitJson.ObjectMetadata::set_Properties(System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, RuntimeObject* ___value0, const RuntimeMethod* method);
// System.Boolean System.String::op_Equality(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Equality_m2B91EE68355F142F67095973D32EB5828B7B73CB (String_t* ___a0, String_t* ___b1, const RuntimeMethod* method);
// System.Void LitJson.ObjectMetadata::set_ElementType(System.Type)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, Type_t * ___value0, const RuntimeMethod* method);
// System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata> LitJson.ObjectMetadata::get_Properties()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method);
// System.Reflection.FieldInfo[] System.Type::GetFields()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E* Type_GetFields_m4E3B89F0F088B46F0C2E77CA537179C30AC5B372 (Type_t * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Type,System.Reflection.MethodInfo>::.ctor()
inline void Dictionary_2__ctor_mDA11F9C0AC023D35E8894E3DB7A7EE64EC772754 (Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57 *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Reflection.MethodInfo System.Type::GetMethod(System.String,System.Type[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MethodInfo_t * Type_GetMethod_mDA3E2A83228C0493894D40D02963D7B07C7B058E (Type_t * __this, String_t* ___name0, TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* ___types1, const RuntimeMethod* method);
// System.Boolean LitJson.JsonReader::Read()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// LitJson.JsonToken LitJson.JsonReader::get_Token()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// System.Boolean System.Type::get_IsClass()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Type_get_IsClass_m2D39ED0DAFC534D527F8B019DA8B90859A7CA787 (Type_t * __this, const RuntimeMethod* method);
// System.Void LitJson.JsonException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, String_t* ___message0, const RuntimeMethod* method);
// System.Object LitJson.JsonReader::get_Value()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject * JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// System.Type System.Object::GetType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * Object_GetType_m571FE8360C10B98C23AAF1F066D92C08CC94F45B (RuntimeObject * __this, const RuntimeMethod* method);
// System.Object LitJson.ImporterFunc::Invoke(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * ImporterFunc_Invoke_m09E2009ABC31689265D55C3F1B20BC113B038D78 (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject * ___input0, const RuntimeMethod* method);
// System.Object System.Enum::ToObject(System.Type,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * Enum_ToObject_m2A05590A0D581206AAEB48B89187FD175D5F0967 (Type_t * ___enumType0, RuntimeObject * ___value1, const RuntimeMethod* method);
// System.Reflection.MethodInfo LitJson.JsonMapper::GetConvOp(System.Type,System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MethodInfo_t * JsonMapper_GetConvOp_m0C33DC2A228DCC02A948E8BEADCB1101599D0FE0 (Type_t * ___t10, Type_t * ___t21, const RuntimeMethod* method);
// System.Object System.Reflection.MethodBase::Invoke(System.Object,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * MethodBase_Invoke_m5DA5E74F34F8FFA8133445BAE0266FD54F7D4EB3 (MethodBase_t * __this, RuntimeObject * ___obj0, ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* ___parameters1, const RuntimeMethod* method);
// System.String System.String::Format(System.String,System.Object,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m039737CCD992C5BFC8D16DFD681F5E8786E87FA6 (String_t* ___format0, RuntimeObject * ___arg01, RuntimeObject * ___arg12, RuntimeObject * ___arg23, const RuntimeMethod* method);
// System.Void LitJson.JsonMapper::AddArrayMetadata(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_AddArrayMetadata_m983B7E86B97D5AF8ADFE9EABBC11CCC27DAF2B43 (Type_t * ___type0, const RuntimeMethod* method);
// System.Object System.Activator::CreateInstance(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * Activator_CreateInstance_m1BACAB5F4FBF138CCCB537DDCB0683A2AC064295 (Type_t * ___type0, const RuntimeMethod* method);
// System.Void System.Collections.ArrayList::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArrayList__ctor_m6847CFECD6BDC2AD10A4AC9852A572B88B8D6B1B (ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575 * __this, const RuntimeMethod* method);
// System.Object LitJson.JsonMapper::ReadValue(System.Type,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6 (Type_t * ___inst_type0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method);
// System.Array System.Array::CreateInstance(System.Type,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeArray * Array_CreateInstance_m57AC02F4475AF70CA317B48F09B3C29E3BA9C046 (Type_t * ___elementType0, int32_t ___length1, const RuntimeMethod* method);
// System.Void System.Array::SetValue(System.Object,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_SetValue_mD28884941182C5B7118CFBA3D55DB9CEA8797455 (RuntimeArray * __this, RuntimeObject * ___value0, int32_t ___index1, const RuntimeMethod* method);
// System.Void LitJson.JsonMapper::AddObjectMetadata(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_AddObjectMetadata_m036A57DA4D8877E303D07FDD95BE4E78E95FC4D6 (Type_t * ___type0, const RuntimeMethod* method);
// System.Void System.Reflection.FieldInfo::SetValue(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FieldInfo_SetValue_mA1EFB5DA5E4B930A617744E29E909FE9DEAA663C (FieldInfo_t * __this, RuntimeObject * ___obj0, RuntimeObject * ___value1, const RuntimeMethod* method);
// System.Boolean LitJson.ObjectMetadata::get_IsDictionary()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method);
// System.Boolean LitJson.JsonReader::get_SkipNonMembers()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool JsonReader_get_SkipNonMembers_mEDC8203C6626C10C15C56850E1E1E9E113728D06_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// System.String System.String::Format(System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m8D1CB0410C35E052A53AE957C914C841E54BAB66 (String_t* ___format0, RuntimeObject * ___arg01, RuntimeObject * ___arg12, const RuntimeMethod* method);
// System.Void LitJson.JsonMapper::ReadSkip(LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_ReadSkip_m1E328BCCA62AF18B5AFAF59A154A23B19A8BACEA (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader0, const RuntimeMethod* method);
// System.Type LitJson.ObjectMetadata::get_ElementType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * ObjectMetadata_get_ElementType_mE30FBB29CB6BD19E23839DF3CE55F122E1B6F9EE (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method);
// LitJson.IJsonWrapper LitJson.WrapperFactory::Invoke()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* WrapperFactory_Invoke_mCE9697E5AD2EF0751B54B4AA97B50F03AB5AA244 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, const RuntimeMethod* method);
// LitJson.IJsonWrapper LitJson.JsonMapper::ReadValue(LitJson.WrapperFactory,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMapper_ReadValue_m8F5E053C63C8F70C4168639DF1EFB57206B58A53 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * ___factory0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method);
// System.Void LitJson.WrapperFactory::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WrapperFactory__ctor_m4A1E2DA9F4A8FB9E66AD67DCDA8522B4A921D169 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method);
// LitJson.IJsonWrapper LitJson.JsonMapper::ToWrapper(LitJson.WrapperFactory,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMapper_ToWrapper_m32CFC811C5BAB75B7B4866EE0E6E0850B1BB4F04 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * ___factory0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method);
// System.Void LitJson.ExporterFunc::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097 (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method);
// System.Void LitJson.ImporterFunc::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52 (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method);
// System.Void LitJson.JsonMapper::RegisterImporter(System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>,System.Type,System.Type,LitJson.ImporterFunc)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85 (RuntimeObject* ___table0, Type_t * ___json_type1, Type_t * ___value_type2, ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___importer3, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Type,LitJson.ImporterFunc>::.ctor()
inline void Dictionary_2__ctor_mCC0512ACAC06274E4194177C1C4833679206FE22 (Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366 *, const RuntimeMethod*))Dictionary_2__ctor_m2C8EE5C13636D67F6C451C4935049F534AEC658F_gshared)(__this, method);
}
// System.Void LitJson.JsonMockWrapper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper__ctor_mF0BC32598EFF21335FA1DF26C79A905DDBF7E542 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method);
// System.Int32 System.Convert::ToInt32(System.Byte)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Convert_ToInt32_m16B237FA188F31A702DA81BB98674A35EF58AE55 (uint8_t ___value0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Write(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, int32_t ___number0, const RuntimeMethod* method);
// System.String System.Convert::ToString(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Convert_ToString_mE78FB58C17EA12F95381D5C746722C771BD0BFE7 (Il2CppChar ___value0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Write(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m1B66F22EA6FE4E629B207CFC7B7901336E9FBF25 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method);
// System.String System.Convert::ToString(System.DateTime,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Convert_ToString_mB3626028A47845ACEE96260B096C91EA42D227B7 (DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  ___value0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Write(System.Decimal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m61E1976F0DB30946D00DE02BFF861938642A6E1A (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___number0, const RuntimeMethod* method);
// System.Int32 System.Convert::ToInt32(System.SByte)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Convert_ToInt32_mCCBE073FF85D0B92F38BF63334A42DB5BABA66C4 (int8_t ___value0, const RuntimeMethod* method);
// System.Int32 System.Convert::ToInt32(System.Int16)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Convert_ToInt32_m1E275A2122DD929BC92E25F5E0B72355EA6378DE (int16_t ___value0, const RuntimeMethod* method);
// System.Int32 System.Convert::ToInt32(System.UInt16)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Convert_ToInt32_mEE9189C38DB7737892F35EAE2FA183E918DC5C70 (uint16_t ___value0, const RuntimeMethod* method);
// System.UInt64 System.Convert::ToUInt64(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint64_t Convert_ToUInt64_m7E663B2DD9A15D6F486B6C36A43751CBFC922CA4 (uint32_t ___value0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Write(System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m489D1A4CD7843FEEA4FB8261309D678E1496BB1E (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, uint64_t ___number0, const RuntimeMethod* method);
// System.Byte System.Convert::ToByte(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t Convert_ToByte_m63C698D88485EB4CAACA12EDFA17B0F894B2A66C (int32_t ___value0, const RuntimeMethod* method);
// System.UInt64 System.Convert::ToUInt64(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint64_t Convert_ToUInt64_m4E6CFEBFC620FD3705A52853CDAECC5F6AB5423F (int32_t ___value0, const RuntimeMethod* method);
// System.SByte System.Convert::ToSByte(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int8_t Convert_ToSByte_m51258423AD29E21302EF937934744AFEAEAEA1F0 (int32_t ___value0, const RuntimeMethod* method);
// System.Int16 System.Convert::ToInt16(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int16_t Convert_ToInt16_m541B626F2506C13399245670B33C0387F4C92241 (int32_t ___value0, const RuntimeMethod* method);
// System.UInt16 System.Convert::ToUInt16(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint16_t Convert_ToUInt16_mD29FE8C80080BE4F1D7FA65A7589B9368150B3DC (int32_t ___value0, const RuntimeMethod* method);
// System.UInt32 System.Convert::ToUInt32(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Convert_ToUInt32_mA38C43C03B8030EFE234825FC0D23E8B081089C9 (int32_t ___value0, const RuntimeMethod* method);
// System.Single System.Convert::ToSingle(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Convert_ToSingle_m370686073463D041429EEBF663C144744BE79668 (int32_t ___value0, const RuntimeMethod* method);
// System.Double System.Convert::ToDouble(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double Convert_ToDouble_m71955B1BEF239B4ECC8868252DA082A38FD1E125 (int32_t ___value0, const RuntimeMethod* method);
// System.Decimal System.Convert::ToDecimal(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  Convert_ToDecimal_mD729925F249653EF8DA34909561747DB117A4644 (double ___value0, const RuntimeMethod* method);
// System.UInt32 System.Convert::ToUInt32(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Convert_ToUInt32_mD97A8501E8D2A539ADBD77E91629BADE142746E7 (int64_t ___value0, const RuntimeMethod* method);
// System.Char System.Convert::ToChar(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar Convert_ToChar_mC70BDA16401A56AA014B84C16035328E533B9AF1 (String_t* ___value0, const RuntimeMethod* method);
// System.DateTime System.Convert::ToDateTime(System.String,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  Convert_ToDateTime_m2FA19E10818EF340AF19191C7E01F2632FAF3B2D (String_t* ___value0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.Void System.IO.StringReader::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringReader__ctor_m7CC29D8E83F4813395ACA9CF4F756B1BCE09A7EE (StringReader_t74E352C280EAC22C878867444978741F19E1F895 * __this, String_t* ___s0, const RuntimeMethod* method);
// System.Void LitJson.JsonReader::.ctor(System.IO.TextReader,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader__ctor_mB8A487C91C27EFED21EE8DA20120209D683EE3A1 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader0, bool ___owned1, const RuntimeMethod* method);
// System.Void System.ArgumentNullException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m81AB157B93BFE2FBFDB08B88F84B444293042F97 (ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB * __this, String_t* ___paramName0, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Int32>::.ctor()
inline void Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954 (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *, const RuntimeMethod*))Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Push(!0)
inline void Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3 (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, int32_t ___item0, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *, int32_t, const RuntimeMethod*))Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_gshared)(__this, ___item0, method);
}
// System.Void LitJson.Lexer::.ctor(System.IO.TextReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer__ctor_m50D6A97A10714F0EF00AF108FF295EB018A15852 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader0, const RuntimeMethod* method);
// System.Void LitJson.JsonReader::PopulateParseTable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_PopulateParseTable_m1D1F4C1E3104784C1C23BF663D6A3E33C84CEA48 (const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>::.ctor()
inline void Dictionary_2__ctor_m2EBF1ECBC92F80383944B79DCCDA176099E0BF78 (Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9 *, const RuntimeMethod*))Dictionary_2__ctor_mE7F9D51201F5A72BF4995CA0F3F0E866DB21E638_gshared)(__this, method);
}
// System.Void LitJson.JsonReader::TableAddRow(LitJson.ParserToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0 (int32_t ___rule0, const RuntimeMethod* method);
// System.Void LitJson.JsonReader::TableAddCol(LitJson.ParserToken,System.Int32,System.Int32[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF (int32_t ___row0, int32_t ___col1, Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___symbols2, const RuntimeMethod* method);
// System.Void System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray(System.Array,System.RuntimeFieldHandle)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F (RuntimeArray * ___array0, RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  ___fldHandle1, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Dictionary`2<System.Int32,System.Int32[]>::.ctor()
inline void Dictionary_2__ctor_m0042AB3E1A64BB363620361BBE7585680D722E16 (Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4 * __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4 *, const RuntimeMethod*))Dictionary_2__ctor_mE7F9D51201F5A72BF4995CA0F3F0E866DB21E638_gshared)(__this, method);
}
// System.Int32 System.String::IndexOf(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t String_IndexOf_mEE2D2F738175E3FF05580366D6226DBD673CA2BE (String_t* __this, Il2CppChar ___value0, const RuntimeMethod* method);
// System.Boolean System.Double::TryParse(System.String,System.Double&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Double_TryParse_m9152D976CDFE0B30C7E251DDD04EAD6BBD0800B0 (String_t* ___s0, double* ___result1, const RuntimeMethod* method);
// System.Boolean System.Int32::TryParse(System.String,System.Int32&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int32_TryParse_m748B8DB1D0C9D25C3D1812D7887411C4AFC1DDC2 (String_t* ___s0, int32_t* ___result1, const RuntimeMethod* method);
// System.Boolean System.Int64::TryParse(System.String,System.Int64&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int64_TryParse_m6EA988890D7F9954EA49A7227E60B3C674930650 (String_t* ___s0, int64_t* ___result1, const RuntimeMethod* method);
// System.String LitJson.Lexer::get_StringValue()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* Lexer_get_StringValue_m785A5CBC80F0C0B2A7BB1E1BC262C501D20F5543_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Void LitJson.JsonReader::ProcessNumber(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_ProcessNumber_m7EBA5E500D77BDECDD2DAF2B5C1B626904CB76CD (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, String_t* ___number0, const RuntimeMethod* method);
// System.Boolean LitJson.Lexer::NextToken()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_NextToken_m3B975BE5BFC71722DEEED5DA1BDBFF93ABDBDCAE (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Boolean LitJson.Lexer::get_EndOfInput()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Lexer_get_EndOfInput_m784B9BF5FECF143879FF2EDCF6F152B35437F5C0_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Void LitJson.JsonReader::Close()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_Close_m803F93A06336DB27263BB2ABF265774D83D2E3C5 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// System.Int32 LitJson.Lexer::get_Token()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Lexer_get_Token_mB823C85371836C17C7C22FDC80088BBDE9E9D51D_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<System.Int32>::Clear()
inline void Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *, const RuntimeMethod*))Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D_gshared)(__this, method);
}
// System.Boolean LitJson.JsonReader::ReadToken()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonReader_ReadToken_m8147BAB0EDBEAB4D399E6C737875AF509544A03E (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// !0 System.Collections.Generic.Stack`1<System.Int32>::Peek()
inline int32_t Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *, const RuntimeMethod*))Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_gshared)(__this, method);
}
// !0 System.Collections.Generic.Stack`1<System.Int32>::Pop()
inline int32_t Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *, const RuntimeMethod*))Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C_gshared)(__this, method);
}
// System.Void LitJson.JsonReader::ProcessSymbol()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_ProcessSymbol_m237C957EB14C17C4D3FAAD6E8A503F9EE990CEFD (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method);
// System.Void LitJson.JsonException::.ctor(LitJson.ParserToken,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_m2768287837A99924921999BFA4B02B4F8C3D95FD (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, int32_t ___token0, Exception_t * ___inner_exception1, const RuntimeMethod* method);
// System.Void System.Text.StringBuilder::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringBuilder__ctor_m5A81DE19E748F748E19FF13FB6FFD2547F9212D9 (StringBuilder_t * __this, const RuntimeMethod* method);
// System.Void System.IO.StringWriter::.ctor(System.Text.StringBuilder)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringWriter__ctor_mCA0BB9FBAEDB78DF47C385E534F1EB38F6334F66 (StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839 * __this, StringBuilder_t * ___sb0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Init()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Init_m6998C0F3E9DDFBA9B0FDD5F4253BAEE47848919C (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method);
// System.Globalization.NumberFormatInfo System.Globalization.NumberFormatInfo::get_InvariantInfo()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * NumberFormatInfo_get_InvariantInfo_m286BBD095BFCA546BD2CD67E856D1A205436C03F (const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<LitJson.WriterContext>::.ctor()
inline void Stack_1__ctor_m5A99F851672747AB4E09228DE7427199BD499125 (Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * __this, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE *, const RuntimeMethod*))Stack_1__ctor_mD782ADAC3AB9809F63B681213A7A39784A9A169A_gshared)(__this, method);
}
// System.Void LitJson.WriterContext::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WriterContext__ctor_m3C1DE58C4C6B33CA47203EC5B548F7AC22F97020 (WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * __this, const RuntimeMethod* method);
// System.Void System.Collections.Generic.Stack`1<LitJson.WriterContext>::Push(!0)
inline void Stack_1_Push_mF119AF556474C2158D89DA8A859C9CCB5D90EB20 (Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * __this, WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * ___item0, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE *, WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 *, const RuntimeMethod*))Stack_1_Push_m37749C6ED558EC2D89F38CF78C833D4EE8A2DF04_gshared)(__this, ___item0, method);
}
// System.Void LitJson.JsonWriter::PutNewline(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutNewline_m8A3AD1600E418EF28D0F25E9C814A3AD1588EE09 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, bool ___add_comma0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::Put(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method);
// System.Int32 System.String::get_Length()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m129FC0ADA02FECBED3C0B1A809AE84A5AEE1CF09_inline (String_t* __this, const RuntimeMethod* method);
// System.Char System.String::get_Chars(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70 (String_t* __this, int32_t ___index0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::IntToHex(System.Int32,System.Char[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_IntToHex_m8A2EF16F39D539247D41375975D92E4B9BC087F8 (int32_t ___n0, CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___hex1, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::DoValidation(LitJson.Condition)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, int32_t ___cond0, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::PutNewline()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method);
// System.String System.Convert::ToString(System.Decimal,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Convert_ToString_m4365C068739D443C5C6EEB5445AAEE1DBB245A4B (Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___value0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.String System.Convert::ToString(System.Int32,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Convert_ToString_m608712133E3A607F257620CB270C6758F01CB109 (int32_t ___value0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.Void LitJson.JsonWriter::PutString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutString_m7C68768945D808B4ED81FB5A25176904B6793A64 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method);
// System.String System.Convert::ToString(System.UInt64,System.IFormatProvider)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Convert_ToString_m7DC0B782B61A20E04F624E47FD967D246BB78BD6 (uint64_t ___value0, RuntimeObject* ___provider1, const RuntimeMethod* method);
// System.Void System.Text.StringBuilder::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringBuilder__ctor_mEDFFE2D378A15F6DAB54D52661C84C1B52E7BA2E (StringBuilder_t * __this, int32_t ___capacity0, const RuntimeMethod* method);
// System.Void LitJson.FsmContext::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FsmContext__ctor_m696B597AEAC76C7DB56EBE49BAEA61E9CA386777 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * __this, const RuntimeMethod* method);
// System.Void LitJson.Lexer::PopulateFsmTables()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer_PopulateFsmTables_m6A41D349EA0EB604522891E49E2AAC2216959D6D (const RuntimeMethod* method);
// System.Void LitJson.Lexer/StateHandler::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method);
// System.Char System.Convert::ToChar(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar Convert_ToChar_m84E3CF47987D8B6F2D889D957CBFB5FD55F3DAEC (int32_t ___value0, const RuntimeMethod* method);
// System.Text.StringBuilder System.Text.StringBuilder::Append(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t * StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E (StringBuilder_t * __this, Il2CppChar ___value0, const RuntimeMethod* method);
// System.Boolean LitJson.Lexer::GetChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Void LitJson.Lexer::UngetChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Char LitJson.Lexer::ProcessEscChar(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar Lexer_ProcessEscChar_m70F328920DD2FD00F290F9531E700A433C6D6A56 (int32_t ___esc_char0, const RuntimeMethod* method);
// System.Int32 LitJson.Lexer::HexValue(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Lexer_HexValue_mFA6CB160018268AA10EDD2B42DCCAE208A1DFCE0 (int32_t ___digit0, const RuntimeMethod* method);
// System.Int32 LitJson.Lexer::NextChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Lexer_NextChar_m195C952D3A0BA07B58CCEFED8331386DCA7BE307 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method);
// System.Boolean LitJson.Lexer/StateHandler::Invoke(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StateHandler_Invoke_m32C4C4514A6B569321462EFAD03E4CB2A10D7318 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method);
// System.Void LitJson.JsonException::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_m08FC5429416650F464A767CFAB4FFEEB9712D827 (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, int32_t ___c0, const RuntimeMethod* method);
// System.Int32 System.Text.StringBuilder::get_Length()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t StringBuilder_get_Length_m680500263C59ACFD9582BF2AEEED8E92C87FF5C0 (StringBuilder_t * __this, const RuntimeMethod* method);
// System.Text.StringBuilder System.Text.StringBuilder::Remove(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t * StringBuilder_Remove_m6ABF9CF3D10160EB52E0768262A9B179F987571E (StringBuilder_t * __this, int32_t ___startIndex0, int32_t ___length1, const RuntimeMethod* method);
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Conversion methods for marshalling of: LitJson.ArrayMetadata
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_pinvoke(const ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA& unmarshaled, ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_pinvoke& marshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ArrayMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_pinvoke_back(const ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_pinvoke& marshaled, ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA& unmarshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ArrayMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.ArrayMetadata
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_pinvoke_cleanup(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: LitJson.ArrayMetadata
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_com(const ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA& unmarshaled, ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_com& marshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ArrayMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_com_back(const ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_com& marshaled, ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA& unmarshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ArrayMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.ArrayMetadata
IL2CPP_EXTERN_C void ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshal_com_cleanup(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA_marshaled_com& marshaled)
{
}
// System.Type LitJson.ArrayMetadata::get_ElementType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * ArrayMetadata_get_ElementType_m253B566FDD386382806DC1D060F736143ADDB8E0 (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Type_t * L_0 = __this->get_element_type_0();
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_1 = { reinterpret_cast<intptr_t> (JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_2;
		L_2 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_1, /*hidden argument*/NULL);
		return L_2;
	}

IL_0016:
	{
		Type_t * L_3 = __this->get_element_type_0();
		return L_3;
	}
}
IL2CPP_EXTERN_C  Type_t * ArrayMetadata_get_ElementType_m253B566FDD386382806DC1D060F736143ADDB8E0_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	Type_t * _returnValue;
	_returnValue = ArrayMetadata_get_ElementType_m253B566FDD386382806DC1D060F736143ADDB8E0(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ArrayMetadata::set_ElementType(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4 (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	{
		Type_t * L_0 = ___value0;
		__this->set_element_type_0(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4_AdjustorThunk (RuntimeObject * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4_inline(_thisAdjusted, ___value0, method);
}
// System.Boolean LitJson.ArrayMetadata::get_IsArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7 (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_array_1();
		return L_0;
	}
}
IL2CPP_EXTERN_C  bool ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	bool _returnValue;
	_returnValue = ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ArrayMetadata::set_IsArray(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_array_1(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D_AdjustorThunk (RuntimeObject * __this, bool ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D_inline(_thisAdjusted, ___value0, method);
}
// System.Boolean LitJson.ArrayMetadata::get_IsList()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2 (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_list_2();
		return L_0;
	}
}
IL2CPP_EXTERN_C  bool ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	bool _returnValue;
	_returnValue = ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2_inline(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ArrayMetadata::set_IsList(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_list_2(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF_AdjustorThunk (RuntimeObject * __this, bool ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * _thisAdjusted = reinterpret_cast<ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *>(__this + _offset);
	ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF_inline(_thisAdjusted, ___value0, method);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.ExporterFunc::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097 (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	__this->set_method_ptr_0(il2cpp_codegen_get_method_pointer((RuntimeMethod*)___method1));
	__this->set_method_3(___method1);
	__this->set_m_target_2(___object0);
}
// System.Void LitJson.ExporterFunc::Invoke(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExporterFunc_Invoke_m816B2D616E87850C668A3466E6D7A342068E967B (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * __this, RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* delegateArrayToInvoke = __this->get_delegates_11();
	Delegate_t** delegatesToInvoke;
	il2cpp_array_size_t length;
	if (delegateArrayToInvoke != NULL)
	{
		length = delegateArrayToInvoke->max_length;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(delegateArrayToInvoke->GetAddressAtUnchecked(0));
	}
	else
	{
		length = 1;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(&__this);
	}

	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Delegate_t* currentDelegate = delegatesToInvoke[i];
		Il2CppMethodPointer targetMethodPointer = currentDelegate->get_method_ptr_0();
		RuntimeObject* targetThis = currentDelegate->get_m_target_2();
		RuntimeMethod* targetMethod = (RuntimeMethod*)(currentDelegate->get_method_3());
		if (!il2cpp_codegen_method_is_virtual(targetMethod))
		{
			il2cpp_codegen_raise_execution_engine_exception_if_method_is_not_found(targetMethod);
		}
		bool ___methodIsStatic = MethodIsStatic(targetMethod);
		int ___parameterCount = il2cpp_codegen_method_parameter_count(targetMethod);
		if (___methodIsStatic)
		{
			if (___parameterCount == 2)
			{
				// open
				typedef void (*FunctionPointerType) (RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(___obj0, ___writer1, targetMethod);
			}
			else
			{
				// closed
				typedef void (*FunctionPointerType) (void*, RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(targetThis, ___obj0, ___writer1, targetMethod);
			}
		}
		else if (___parameterCount != 2)
		{
			// open
			if (il2cpp_codegen_method_is_virtual(targetMethod) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						GenericInterfaceActionInvoker1< JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(targetMethod, ___obj0, ___writer1);
					else
						GenericVirtActionInvoker1< JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(targetMethod, ___obj0, ___writer1);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						InterfaceActionInvoker1< JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), ___obj0, ___writer1);
					else
						VirtActionInvoker1< JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), ___obj0, ___writer1);
				}
			}
			else
			{
				typedef void (*FunctionPointerType) (RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *, const RuntimeMethod*);
				((FunctionPointerType)targetMethodPointer)(___obj0, ___writer1, targetMethod);
			}
		}
		else
		{
			// closed
			if (targetThis != NULL && il2cpp_codegen_method_is_virtual(targetMethod) && !il2cpp_codegen_object_is_of_sealed_type(targetThis) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						GenericInterfaceActionInvoker2< RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(targetMethod, targetThis, ___obj0, ___writer1);
					else
						GenericVirtActionInvoker2< RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(targetMethod, targetThis, ___obj0, ___writer1);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						InterfaceActionInvoker2< RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), targetThis, ___obj0, ___writer1);
					else
						VirtActionInvoker2< RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), targetThis, ___obj0, ___writer1);
				}
			}
			else
			{
				if (targetThis == NULL)
				{
					typedef void (*FunctionPointerType) (RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *, const RuntimeMethod*);
					((FunctionPointerType)targetMethodPointer)(___obj0, ___writer1, targetMethod);
				}
				else
				{
					typedef void (*FunctionPointerType) (void*, RuntimeObject *, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *, const RuntimeMethod*);
					((FunctionPointerType)targetMethodPointer)(targetThis, ___obj0, ___writer1, targetMethod);
				}
			}
		}
	}
}
// System.IAsyncResult LitJson.ExporterFunc::BeginInvoke(System.Object,LitJson.JsonWriter,System.AsyncCallback,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ExporterFunc_BeginInvoke_m9910EE36A7E6FECB13FFD3C969951D5DE33E98EC (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * __this, RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA * ___callback2, RuntimeObject * ___object3, const RuntimeMethod* method)
{
	void *__d_args[3] = {0};
	__d_args[0] = ___obj0;
	__d_args[1] = ___writer1;
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___callback2, (RuntimeObject*)___object3);;
}
// System.Void LitJson.ExporterFunc::EndInvoke(System.IAsyncResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ExporterFunc_EndInvoke_m84C0CFFD252062DAA015C30DC9F2F2720723CB57 (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * __this, RuntimeObject* ___result0, const RuntimeMethod* method)
{
	il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___result0, 0);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.FsmContext::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FsmContext__ctor_m696B597AEAC76C7DB56EBE49BAEA61E9CA386777 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.ImporterFunc::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52 (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	__this->set_method_ptr_0(il2cpp_codegen_get_method_pointer((RuntimeMethod*)___method1));
	__this->set_method_3(___method1);
	__this->set_m_target_2(___object0);
}
// System.Object LitJson.ImporterFunc::Invoke(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * ImporterFunc_Invoke_m09E2009ABC31689265D55C3F1B20BC113B038D78 (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject * ___input0, const RuntimeMethod* method)
{
	RuntimeObject * result = NULL;
	DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* delegateArrayToInvoke = __this->get_delegates_11();
	Delegate_t** delegatesToInvoke;
	il2cpp_array_size_t length;
	if (delegateArrayToInvoke != NULL)
	{
		length = delegateArrayToInvoke->max_length;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(delegateArrayToInvoke->GetAddressAtUnchecked(0));
	}
	else
	{
		length = 1;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(&__this);
	}

	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Delegate_t* currentDelegate = delegatesToInvoke[i];
		Il2CppMethodPointer targetMethodPointer = currentDelegate->get_method_ptr_0();
		RuntimeObject* targetThis = currentDelegate->get_m_target_2();
		RuntimeMethod* targetMethod = (RuntimeMethod*)(currentDelegate->get_method_3());
		if (!il2cpp_codegen_method_is_virtual(targetMethod))
		{
			il2cpp_codegen_raise_execution_engine_exception_if_method_is_not_found(targetMethod);
		}
		bool ___methodIsStatic = MethodIsStatic(targetMethod);
		int ___parameterCount = il2cpp_codegen_method_parameter_count(targetMethod);
		if (___methodIsStatic)
		{
			if (___parameterCount == 1)
			{
				// open
				typedef RuntimeObject * (*FunctionPointerType) (RuntimeObject *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(___input0, targetMethod);
			}
			else
			{
				// closed
				typedef RuntimeObject * (*FunctionPointerType) (void*, RuntimeObject *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(targetThis, ___input0, targetMethod);
			}
		}
		else if (___parameterCount != 1)
		{
			// open
			if (il2cpp_codegen_method_is_virtual(targetMethod) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = GenericInterfaceFuncInvoker0< RuntimeObject * >::Invoke(targetMethod, ___input0);
					else
						result = GenericVirtFuncInvoker0< RuntimeObject * >::Invoke(targetMethod, ___input0);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = InterfaceFuncInvoker0< RuntimeObject * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), ___input0);
					else
						result = VirtFuncInvoker0< RuntimeObject * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), ___input0);
				}
			}
			else
			{
				typedef RuntimeObject * (*FunctionPointerType) (RuntimeObject *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(___input0, targetMethod);
			}
		}
		else
		{
			// closed
			if (targetThis != NULL && il2cpp_codegen_method_is_virtual(targetMethod) && !il2cpp_codegen_object_is_of_sealed_type(targetThis) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = GenericInterfaceFuncInvoker1< RuntimeObject *, RuntimeObject * >::Invoke(targetMethod, targetThis, ___input0);
					else
						result = GenericVirtFuncInvoker1< RuntimeObject *, RuntimeObject * >::Invoke(targetMethod, targetThis, ___input0);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = InterfaceFuncInvoker1< RuntimeObject *, RuntimeObject * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), targetThis, ___input0);
					else
						result = VirtFuncInvoker1< RuntimeObject *, RuntimeObject * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), targetThis, ___input0);
				}
			}
			else
			{
				if (targetThis == NULL)
				{
					typedef RuntimeObject * (*FunctionPointerType) (RuntimeObject *, const RuntimeMethod*);
					result = ((FunctionPointerType)targetMethodPointer)(___input0, targetMethod);
				}
				else
				{
					typedef RuntimeObject * (*FunctionPointerType) (void*, RuntimeObject *, const RuntimeMethod*);
					result = ((FunctionPointerType)targetMethodPointer)(targetThis, ___input0, targetMethod);
				}
			}
		}
	}
	return result;
}
// System.IAsyncResult LitJson.ImporterFunc::BeginInvoke(System.Object,System.AsyncCallback,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ImporterFunc_BeginInvoke_mBD132BC0B7B76E69FB5B9FE726C58A1E92AEF27C (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject * ___input0, AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA * ___callback1, RuntimeObject * ___object2, const RuntimeMethod* method)
{
	void *__d_args[2] = {0};
	__d_args[0] = ___input0;
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___callback1, (RuntimeObject*)___object2);;
}
// System.Object LitJson.ImporterFunc::EndInvoke(System.IAsyncResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * ImporterFunc_EndInvoke_m04807CC162DB9B970A3772C082E0AA00B084DC15 (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * __this, RuntimeObject* ___result0, const RuntimeMethod* method)
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___result0, 0);
	return (RuntimeObject *)__result;;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.JsonException::.ctor(LitJson.ParserToken,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_m2768287837A99924921999BFA4B02B4F8C3D95FD (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, int32_t ___token0, Exception_t * ___inner_exception1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ParserToken_t2192452CA2E0BADFD175B747E701103CB6FF5A2A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1D59E6177FAE880C9EF94663465FEEDCD97D999F);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___token0;
		int32_t L_1 = L_0;
		RuntimeObject * L_2 = Box(ParserToken_t2192452CA2E0BADFD175B747E701103CB6FF5A2A_il2cpp_TypeInfo_var, &L_1);
		String_t* L_3;
		L_3 = String_Format_mB3D38E5238C3164DB4D7D29339D9E225A4496D17(_stringLiteral1D59E6177FAE880C9EF94663465FEEDCD97D999F, L_2, /*hidden argument*/NULL);
		Exception_t * L_4 = ___inner_exception1;
		ApplicationException__ctor_m81FC14233935AF3572D8136E4CA9DD7BBA6FC861(__this, L_3, L_4, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonException::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_m08FC5429416650F464A767CFAB4FFEEB9712D827 (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, int32_t ___c0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral8515553A5B3BDCBB0920E96A5FD0FC34F11C2713);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___c0;
		Il2CppChar L_1 = ((Il2CppChar)((int32_t)((uint16_t)L_0)));
		RuntimeObject * L_2 = Box(Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var, &L_1);
		String_t* L_3;
		L_3 = String_Format_mB3D38E5238C3164DB4D7D29339D9E225A4496D17(_stringLiteral8515553A5B3BDCBB0920E96A5FD0FC34F11C2713, L_2, /*hidden argument*/NULL);
		ApplicationException__ctor_mF8E9704C91C2F1912909448E5BABFE9EC61D4E8F(__this, L_3, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * __this, String_t* ___message0, const RuntimeMethod* method)
{
	{
		String_t* L_0 = ___message0;
		ApplicationException__ctor_mF8E9704C91C2F1912909448E5BABFE9EC61D4E8F(__this, L_0, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.JsonMapper::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper__cctor_m825EFA97394CBE5025560E6DD293B4B56D5625DC (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m99AF4B0CF020CE3078C5BFDAE7E88F74F528287A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mB3D2B76E159C3AF29C45C4B3C6B2DEB693FB982D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mD909E0A139978659E700B0CE49424A936C710762_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mE692271CB185F3449D06E7E023A6249638F23A9E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeObject_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = (RuntimeObject *)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(L_0, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_array_metadata_lock_7(L_0);
		RuntimeObject * L_1 = (RuntimeObject *)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(L_1, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_conv_ops_lock_9(L_1);
		RuntimeObject * L_2 = (RuntimeObject *)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(L_2, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_object_metadata_lock_11(L_2);
		RuntimeObject * L_3 = (RuntimeObject *)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(L_3, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_type_properties_lock_13(L_3);
		RuntimeObject * L_4 = (RuntimeObject *)il2cpp_codegen_object_new(RuntimeObject_il2cpp_TypeInfo_var);
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(L_4, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_static_writer_lock_15(L_4);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_max_nesting_depth_0(((int32_t)100));
		Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704 * L_5 = (Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704 *)il2cpp_codegen_object_new(Dictionary_2_tC06DAFDF752EFD41BB68128AEC39A55102F3D704_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mE692271CB185F3449D06E7E023A6249638F23A9E(L_5, /*hidden argument*/Dictionary_2__ctor_mE692271CB185F3449D06E7E023A6249638F23A9E_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_array_metadata_6(L_5);
		Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A * L_6 = (Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A *)il2cpp_codegen_object_new(Dictionary_2_t6632F9B7D29C6456BE397B4CC895D950BBB8072A_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mD909E0A139978659E700B0CE49424A936C710762(L_6, /*hidden argument*/Dictionary_2__ctor_mD909E0A139978659E700B0CE49424A936C710762_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_conv_ops_8(L_6);
		Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2 * L_7 = (Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2 *)il2cpp_codegen_object_new(Dictionary_2_t9430C94297FA5491B5AC53E71ED130214F0FAFE2_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m99AF4B0CF020CE3078C5BFDAE7E88F74F528287A(L_7, /*hidden argument*/Dictionary_2__ctor_m99AF4B0CF020CE3078C5BFDAE7E88F74F528287A_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_object_metadata_10(L_7);
		Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94 * L_8 = (Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94 *)il2cpp_codegen_object_new(Dictionary_2_t34004B4304F6DF945B176A52B4A86812FB33EB94_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mB3D2B76E159C3AF29C45C4B3C6B2DEB693FB982D(L_8, /*hidden argument*/Dictionary_2__ctor_mB3D2B76E159C3AF29C45C4B3C6B2DEB693FB982D_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_type_properties_12(L_8);
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_9 = (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C *)il2cpp_codegen_object_new(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		JsonWriter__ctor_mD0CDE77E36A8419418854DA23AF59593B7F049EC(L_9, /*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_static_writer_14(L_9);
		IL2CPP_RUNTIME_CLASS_INIT(DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90_il2cpp_TypeInfo_var);
		DateTimeFormatInfo_t0B9F6CA631A51CFC98A3C6031CF8069843137C90 * L_10;
		L_10 = DateTimeFormatInfo_get_InvariantInfo_mF82BD33E66FDFBF82C9E9F58CDA7DDE568401F4B(/*hidden argument*/NULL);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_datetime_format_1(L_10);
		Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 * L_11 = (Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 *)il2cpp_codegen_object_new(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF(L_11, /*hidden argument*/Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_base_exporters_table_2(L_11);
		Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 * L_12 = (Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28 *)il2cpp_codegen_object_new(Dictionary_2_t6029E267B9FBFB119245D8974DDB2548066F5B28_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF(L_12, /*hidden argument*/Dictionary_2__ctor_mD045B2AD458185EB80D869A82E6B80D33349A2CF_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_custom_exporters_table_3(L_12);
		Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 * L_13 = (Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 *)il2cpp_codegen_object_new(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3(L_13, /*hidden argument*/Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_base_importers_table_4(L_13);
		Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 * L_14 = (Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6 *)il2cpp_codegen_object_new(Dictionary_2_t215BA1458F83792D022F04DC61A4C64F158579B6_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3(L_14, /*hidden argument*/Dictionary_2__ctor_m9BAC210B86A095677BDD3D165E07D74840C304D3_RuntimeMethod_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_custom_importers_table_5(L_14);
		JsonMapper_RegisterBaseExporters_mB3EC239FC9FC2F707FA6080FF4362D345A4BFC60(/*hidden argument*/NULL);
		JsonMapper_RegisterBaseImporters_mAEC84B2571EE072AF3BF75648FACE11D9E53B69D(/*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::AddArrayMetadata(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_AddArrayMetadata_m983B7E86B97D5AF8ADFE9EABBC11CCC27DAF2B43 (Type_t * ___type0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB6F02FE6CD732AB22BD11BE4254D9546F3BEEE58);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD5DF53EB5CC9A30D6CA4EECD8F9C4882ABF00BB6);
		s_Il2CppMethodInitialized = true;
	}
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA  V_0;
	memset((&V_0), 0, sizeof(V_0));
	PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* V_1 = NULL;
	int32_t V_2 = 0;
	PropertyInfo_t * V_3 = NULL;
	ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* V_4 = NULL;
	RuntimeObject * V_5 = NULL;
	Exception_t * __last_unhandled_exception = 0;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	il2cpp::utils::ExceptionSupportStack<int32_t, 4> __leave_targets;
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_array_metadata_6();
		Type_t * L_1 = ___type0;
		NullCheck(L_0);
		bool L_2;
		L_2 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata>::ContainsKey(!0) */, IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var, L_0, L_1);
		if (!L_2)
		{
			goto IL_0011;
		}
	}
	{
		return;
	}

IL_0011:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA ));
		Type_t * L_3 = ___type0;
		NullCheck(L_3);
		bool L_4;
		L_4 = Type_get_IsArray_m15FE83DD8FAF090F9BDA924753C7750AAEA7CFD1(L_3, /*hidden argument*/NULL);
		ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_0), L_4, /*hidden argument*/NULL);
		Type_t * L_5 = ___type0;
		NullCheck(L_5);
		Type_t * L_6;
		L_6 = Type_GetInterface_m1241E49F8C5AD57533E962F9D3B62751DAF7D18A(L_5, _stringLiteralD5DF53EB5CC9A30D6CA4EECD8F9C4882ABF00BB6, /*hidden argument*/NULL);
		if (!L_6)
		{
			goto IL_003e;
		}
	}
	{
		ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_0), (bool)1, /*hidden argument*/NULL);
	}

IL_003e:
	{
		Type_t * L_7 = ___type0;
		NullCheck(L_7);
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_8;
		L_8 = Type_GetProperties_m4126C117279AD617D8D167367DF953C451FC49E3(L_7, /*hidden argument*/NULL);
		V_1 = L_8;
		V_2 = 0;
		goto IL_00aa;
	}

IL_004c:
	{
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_9 = V_1;
		int32_t L_10 = V_2;
		NullCheck(L_9);
		int32_t L_11 = L_10;
		PropertyInfo_t * L_12 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_11));
		V_3 = L_12;
		PropertyInfo_t * L_13 = V_3;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtFuncInvoker0< String_t* >::Invoke(7 /* System.String System.Reflection.MemberInfo::get_Name() */, L_13);
		bool L_15;
		L_15 = String_op_Inequality_mDDA2DDED3E7EF042987EB7180EE3E88105F0AAE2(L_14, _stringLiteralB6F02FE6CD732AB22BD11BE4254D9546F3BEEE58, /*hidden argument*/NULL);
		if (!L_15)
		{
			goto IL_006a;
		}
	}
	{
		goto IL_00a6;
	}

IL_006a:
	{
		PropertyInfo_t * L_16 = V_3;
		NullCheck(L_16);
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_17;
		L_17 = VirtFuncInvoker0< ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* >::Invoke(23 /* System.Reflection.ParameterInfo[] System.Reflection.PropertyInfo::GetIndexParameters() */, L_16);
		V_4 = L_17;
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_18 = V_4;
		NullCheck(L_18);
		if ((((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_18)->max_length)))) == ((int32_t)1)))
		{
			goto IL_0081;
		}
	}
	{
		goto IL_00a6;
	}

IL_0081:
	{
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_19 = V_4;
		NullCheck(L_19);
		int32_t L_20 = 0;
		ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * L_21 = (L_19)->GetAt(static_cast<il2cpp_array_size_t>(L_20));
		NullCheck(L_21);
		Type_t * L_22;
		L_22 = VirtFuncInvoker0< Type_t * >::Invoke(7 /* System.Type System.Reflection.ParameterInfo::get_ParameterType() */, L_21);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_23 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_24;
		L_24 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_23, /*hidden argument*/NULL);
		if ((!(((RuntimeObject*)(Type_t *)L_22) == ((RuntimeObject*)(Type_t *)L_24))))
		{
			goto IL_00a6;
		}
	}
	{
		PropertyInfo_t * L_25 = V_3;
		NullCheck(L_25);
		Type_t * L_26;
		L_26 = VirtFuncInvoker0< Type_t * >::Invoke(19 /* System.Type System.Reflection.PropertyInfo::get_PropertyType() */, L_25);
		ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_0), L_26, /*hidden argument*/NULL);
	}

IL_00a6:
	{
		int32_t L_27 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add((int32_t)L_27, (int32_t)1));
	}

IL_00aa:
	{
		int32_t L_28 = V_2;
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_29 = V_1;
		NullCheck(L_29);
		if ((((int32_t)L_28) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_29)->max_length))))))
		{
			goto IL_004c;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_30 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_array_metadata_lock_7();
		V_5 = L_30;
		RuntimeObject * L_31 = V_5;
		Monitor_Enter_m3AEE1F76020B92B6C2742BCD05706DC5FD6F9CB2(L_31, /*hidden argument*/NULL);
	}

IL_00c1:
	try
	{ // begin try (depth: 1)
		try
		{ // begin try (depth: 2)
			IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
			RuntimeObject* L_32 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_array_metadata_6();
			Type_t * L_33 = ___type0;
			ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA  L_34 = V_0;
			NullCheck(L_32);
			InterfaceActionInvoker2< Type_t *, ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA  >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata>::Add(!0,!1) */, IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var, L_32, L_33, L_34);
			goto IL_00dd;
		} // end try (depth: 2)
		catch(Il2CppExceptionWrapper& e)
		{
			if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
			{
				IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
				goto CATCH_00d2;
			}
			throw e;
		}

CATCH_00d2:
		{ // begin catch(System.ArgumentException)
			{
				IL2CPP_POP_ACTIVE_EXCEPTION();
				IL2CPP_LEAVE(0xEA, FINALLY_00e2);
			}

IL_00d8:
			{
				; // IL_00d8: leave IL_00dd
			}
		} // end catch (depth: 2)

IL_00dd:
		{
			IL2CPP_LEAVE(0xEA, FINALLY_00e2);
		}
	} // end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		__last_unhandled_exception = (Exception_t *)e.ex;
		goto FINALLY_00e2;
	}

FINALLY_00e2:
	{ // begin finally (depth: 1)
		RuntimeObject * L_35 = V_5;
		Monitor_Exit_mA776B403DA88AC77CDEEF67AB9F0D0E77ABD254A(L_35, /*hidden argument*/NULL);
		IL2CPP_END_FINALLY(226)
	} // end finally (depth: 1)
	IL2CPP_CLEANUP(226)
	{
		IL2CPP_RETHROW_IF_UNHANDLED(Exception_t *)
		IL2CPP_JUMP_TBL(0xEA, IL_00ea)
	}

IL_00ea:
	{
		return;
	}
}
// System.Void LitJson.JsonMapper::AddObjectMetadata(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_AddObjectMetadata_m036A57DA4D8877E303D07FDD95BE4E78E95FC4D6 (Type_t * ___type0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m9CEFEB66EA11DF665FD8BEF63605D87B0DD18C30_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0B4852B6F2412388B50C99BF806BFE926E4FFEA5);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB6F02FE6CD732AB22BD11BE4254D9546F3BEEE58);
		s_Il2CppMethodInitialized = true;
	}
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58  V_0;
	memset((&V_0), 0, sizeof(V_0));
	PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* V_1 = NULL;
	int32_t V_2 = 0;
	PropertyInfo_t * V_3 = NULL;
	ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* V_4 = NULL;
	PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  V_5;
	memset((&V_5), 0, sizeof(V_5));
	FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E* V_6 = NULL;
	int32_t V_7 = 0;
	FieldInfo_t * V_8 = NULL;
	PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  V_9;
	memset((&V_9), 0, sizeof(V_9));
	RuntimeObject * V_10 = NULL;
	Exception_t * __last_unhandled_exception = 0;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	il2cpp::utils::ExceptionSupportStack<int32_t, 4> __leave_targets;
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_object_metadata_10();
		Type_t * L_1 = ___type0;
		NullCheck(L_0);
		bool L_2;
		L_2 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata>::ContainsKey(!0) */, IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var, L_0, L_1);
		if (!L_2)
		{
			goto IL_0011;
		}
	}
	{
		return;
	}

IL_0011:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 ));
		Type_t * L_3 = ___type0;
		NullCheck(L_3);
		Type_t * L_4;
		L_4 = Type_GetInterface_m1241E49F8C5AD57533E962F9D3B62751DAF7D18A(L_3, _stringLiteral0B4852B6F2412388B50C99BF806BFE926E4FFEA5, /*hidden argument*/NULL);
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_0), (bool)1, /*hidden argument*/NULL);
	}

IL_0031:
	{
		Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590 * L_5 = (Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590 *)il2cpp_codegen_object_new(Dictionary_2_t46F612FB7831F108CC6AB6BAF6DA0152B01A0590_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m9CEFEB66EA11DF665FD8BEF63605D87B0DD18C30(L_5, /*hidden argument*/Dictionary_2__ctor_m9CEFEB66EA11DF665FD8BEF63605D87B0DD18C30_RuntimeMethod_var);
		ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_0), L_5, /*hidden argument*/NULL);
		Type_t * L_6 = ___type0;
		NullCheck(L_6);
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_7;
		L_7 = Type_GetProperties_m4126C117279AD617D8D167367DF953C451FC49E3(L_6, /*hidden argument*/NULL);
		V_1 = L_7;
		V_2 = 0;
		goto IL_00da;
	}

IL_004b:
	{
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_8 = V_1;
		int32_t L_9 = V_2;
		NullCheck(L_8);
		int32_t L_10 = L_9;
		PropertyInfo_t * L_11 = (L_8)->GetAt(static_cast<il2cpp_array_size_t>(L_10));
		V_3 = L_11;
		PropertyInfo_t * L_12 = V_3;
		NullCheck(L_12);
		String_t* L_13;
		L_13 = VirtFuncInvoker0< String_t* >::Invoke(7 /* System.String System.Reflection.MemberInfo::get_Name() */, L_12);
		bool L_14;
		L_14 = String_op_Equality_m2B91EE68355F142F67095973D32EB5828B7B73CB(L_13, _stringLiteralB6F02FE6CD732AB22BD11BE4254D9546F3BEEE58, /*hidden argument*/NULL);
		if (!L_14)
		{
			goto IL_00a5;
		}
	}
	{
		PropertyInfo_t * L_15 = V_3;
		NullCheck(L_15);
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_16;
		L_16 = VirtFuncInvoker0< ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* >::Invoke(23 /* System.Reflection.ParameterInfo[] System.Reflection.PropertyInfo::GetIndexParameters() */, L_15);
		V_4 = L_16;
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_17 = V_4;
		NullCheck(L_17);
		if ((((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_17)->max_length)))) == ((int32_t)1)))
		{
			goto IL_007b;
		}
	}
	{
		goto IL_00d6;
	}

IL_007b:
	{
		ParameterInfoU5BU5D_tB1B367487BAA9E1B2DA7EAA95B443D0B183AF80B* L_18 = V_4;
		NullCheck(L_18);
		int32_t L_19 = 0;
		ParameterInfo_t9D9DBDD93E685815E35F4F6D6F58E90EBC8852B7 * L_20 = (L_18)->GetAt(static_cast<il2cpp_array_size_t>(L_19));
		NullCheck(L_20);
		Type_t * L_21;
		L_21 = VirtFuncInvoker0< Type_t * >::Invoke(7 /* System.Type System.Reflection.ParameterInfo::get_ParameterType() */, L_20);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_22 = { reinterpret_cast<intptr_t> (String_t_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_23;
		L_23 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_22, /*hidden argument*/NULL);
		if ((!(((RuntimeObject*)(Type_t *)L_21) == ((RuntimeObject*)(Type_t *)L_23))))
		{
			goto IL_00a0;
		}
	}
	{
		PropertyInfo_t * L_24 = V_3;
		NullCheck(L_24);
		Type_t * L_25;
		L_25 = VirtFuncInvoker0< Type_t * >::Invoke(19 /* System.Type System.Reflection.PropertyInfo::get_PropertyType() */, L_24);
		ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_0), L_25, /*hidden argument*/NULL);
	}

IL_00a0:
	{
		goto IL_00d6;
	}

IL_00a5:
	{
		il2cpp_codegen_initobj((&V_5), sizeof(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7 ));
		PropertyInfo_t * L_26 = V_3;
		(&V_5)->set_Info_0(L_26);
		PropertyInfo_t * L_27 = V_3;
		NullCheck(L_27);
		Type_t * L_28;
		L_28 = VirtFuncInvoker0< Type_t * >::Invoke(19 /* System.Type System.Reflection.PropertyInfo::get_PropertyType() */, L_27);
		(&V_5)->set_Type_2(L_28);
		RuntimeObject* L_29;
		L_29 = ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_0), /*hidden argument*/NULL);
		PropertyInfo_t * L_30 = V_3;
		NullCheck(L_30);
		String_t* L_31;
		L_31 = VirtFuncInvoker0< String_t* >::Invoke(7 /* System.String System.Reflection.MemberInfo::get_Name() */, L_30);
		PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  L_32 = V_5;
		NullCheck(L_29);
		InterfaceActionInvoker2< String_t*, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>::Add(!0,!1) */, IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var, L_29, L_31, L_32);
	}

IL_00d6:
	{
		int32_t L_33 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add((int32_t)L_33, (int32_t)1));
	}

IL_00da:
	{
		int32_t L_34 = V_2;
		PropertyInfoU5BU5D_tE59E95F68533BDA98ABBBEACB6A99BF2C7A4A26A* L_35 = V_1;
		NullCheck(L_35);
		if ((((int32_t)L_34) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_35)->max_length))))))
		{
			goto IL_004b;
		}
	}
	{
		Type_t * L_36 = ___type0;
		NullCheck(L_36);
		FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E* L_37;
		L_37 = Type_GetFields_m4E3B89F0F088B46F0C2E77CA537179C30AC5B372(L_36, /*hidden argument*/NULL);
		V_6 = L_37;
		V_7 = 0;
		goto IL_013c;
	}

IL_00f3:
	{
		FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E* L_38 = V_6;
		int32_t L_39 = V_7;
		NullCheck(L_38);
		int32_t L_40 = L_39;
		FieldInfo_t * L_41 = (L_38)->GetAt(static_cast<il2cpp_array_size_t>(L_40));
		V_8 = L_41;
		il2cpp_codegen_initobj((&V_9), sizeof(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7 ));
		FieldInfo_t * L_42 = V_8;
		(&V_9)->set_Info_0(L_42);
		(&V_9)->set_IsField_1((bool)1);
		FieldInfo_t * L_43 = V_8;
		NullCheck(L_43);
		Type_t * L_44;
		L_44 = VirtFuncInvoker0< Type_t * >::Invoke(18 /* System.Type System.Reflection.FieldInfo::get_FieldType() */, L_43);
		(&V_9)->set_Type_2(L_44);
		RuntimeObject* L_45;
		L_45 = ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_0), /*hidden argument*/NULL);
		FieldInfo_t * L_46 = V_8;
		NullCheck(L_46);
		String_t* L_47;
		L_47 = VirtFuncInvoker0< String_t* >::Invoke(7 /* System.String System.Reflection.MemberInfo::get_Name() */, L_46);
		PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  L_48 = V_9;
		NullCheck(L_45);
		InterfaceActionInvoker2< String_t*, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>::Add(!0,!1) */, IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var, L_45, L_47, L_48);
		int32_t L_49 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add((int32_t)L_49, (int32_t)1));
	}

IL_013c:
	{
		int32_t L_50 = V_7;
		FieldInfoU5BU5D_tD84513FCA07C63AAFE671A5B39E3ADD6E903938E* L_51 = V_6;
		NullCheck(L_51);
		if ((((int32_t)L_50) < ((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_51)->max_length))))))
		{
			goto IL_00f3;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_52 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_object_metadata_lock_11();
		V_10 = L_52;
		RuntimeObject * L_53 = V_10;
		Monitor_Enter_m3AEE1F76020B92B6C2742BCD05706DC5FD6F9CB2(L_53, /*hidden argument*/NULL);
	}

IL_0155:
	try
	{ // begin try (depth: 1)
		try
		{ // begin try (depth: 2)
			IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
			RuntimeObject* L_54 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_object_metadata_10();
			Type_t * L_55 = ___type0;
			ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58  L_56 = V_0;
			NullCheck(L_54);
			InterfaceActionInvoker2< Type_t *, ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58  >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata>::Add(!0,!1) */, IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var, L_54, L_55, L_56);
			goto IL_0171;
		} // end try (depth: 2)
		catch(Il2CppExceptionWrapper& e)
		{
			if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
			{
				IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
				goto CATCH_0166;
			}
			throw e;
		}

CATCH_0166:
		{ // begin catch(System.ArgumentException)
			{
				IL2CPP_POP_ACTIVE_EXCEPTION();
				IL2CPP_LEAVE(0x17E, FINALLY_0176);
			}

IL_016c:
			{
				; // IL_016c: leave IL_0171
			}
		} // end catch (depth: 2)

IL_0171:
		{
			IL2CPP_LEAVE(0x17E, FINALLY_0176);
		}
	} // end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		__last_unhandled_exception = (Exception_t *)e.ex;
		goto FINALLY_0176;
	}

FINALLY_0176:
	{ // begin finally (depth: 1)
		RuntimeObject * L_57 = V_10;
		Monitor_Exit_mA776B403DA88AC77CDEEF67AB9F0D0E77ABD254A(L_57, /*hidden argument*/NULL);
		IL2CPP_END_FINALLY(374)
	} // end finally (depth: 1)
	IL2CPP_CLEANUP(374)
	{
		IL2CPP_RETHROW_IF_UNHANDLED(Exception_t *)
		IL2CPP_JUMP_TBL(0x17E, IL_017e)
	}

IL_017e:
	{
		return;
	}
}
// System.Reflection.MethodInfo LitJson.JsonMapper::GetConvOp(System.Type,System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MethodInfo_t * JsonMapper_GetConvOp_m0C33DC2A228DCC02A948E8BEADCB1101599D0FE0 (Type_t * ___t10, Type_t * ___t21, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mDA11F9C0AC023D35E8894E3DB7A7EE64EC772754_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral437906DA6527EA9BAA9A971EC5171183BEB85B59);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject * V_0 = NULL;
	MethodInfo_t * V_1 = NULL;
	RuntimeObject * V_2 = NULL;
	MethodInfo_t * V_3 = NULL;
	Exception_t * __last_unhandled_exception = 0;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	il2cpp::utils::ExceptionSupportStack<int32_t, 5> __leave_targets;
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_lock_9();
		V_0 = L_0;
		RuntimeObject * L_1 = V_0;
		Monitor_Enter_m3AEE1F76020B92B6C2742BCD05706DC5FD6F9CB2(L_1, /*hidden argument*/NULL);
	}

IL_000c:
	try
	{ // begin try (depth: 1)
		{
			IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
			RuntimeObject* L_2 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_8();
			Type_t * L_3 = ___t10;
			NullCheck(L_2);
			bool L_4;
			L_4 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::ContainsKey(!0) */, IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var, L_2, L_3);
			if (L_4)
			{
				goto IL_002c;
			}
		}

IL_001c:
		{
			IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
			RuntimeObject* L_5 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_8();
			Type_t * L_6 = ___t10;
			Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57 * L_7 = (Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57 *)il2cpp_codegen_object_new(Dictionary_2_tF9B9899EA776F69E6DCE288DC87C61D47E3D8A57_il2cpp_TypeInfo_var);
			Dictionary_2__ctor_mDA11F9C0AC023D35E8894E3DB7A7EE64EC772754(L_7, /*hidden argument*/Dictionary_2__ctor_mDA11F9C0AC023D35E8894E3DB7A7EE64EC772754_RuntimeMethod_var);
			NullCheck(L_5);
			InterfaceActionInvoker2< Type_t *, RuntimeObject* >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::Add(!0,!1) */, IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var, L_5, L_6, L_7);
		}

IL_002c:
		{
			IL2CPP_LEAVE(0x38, FINALLY_0031);
		}
	} // end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		__last_unhandled_exception = (Exception_t *)e.ex;
		goto FINALLY_0031;
	}

FINALLY_0031:
	{ // begin finally (depth: 1)
		RuntimeObject * L_8 = V_0;
		Monitor_Exit_mA776B403DA88AC77CDEEF67AB9F0D0E77ABD254A(L_8, /*hidden argument*/NULL);
		IL2CPP_END_FINALLY(49)
	} // end finally (depth: 1)
	IL2CPP_CLEANUP(49)
	{
		IL2CPP_RETHROW_IF_UNHANDLED(Exception_t *)
		IL2CPP_JUMP_TBL(0x38, IL_0038)
	}

IL_0038:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_9 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_8();
		Type_t * L_10 = ___t10;
		NullCheck(L_9);
		RuntimeObject* L_11;
		L_11 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::get_Item(!0) */, IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var, L_9, L_10);
		Type_t * L_12 = ___t21;
		NullCheck(L_11);
		bool L_13;
		L_13 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>::ContainsKey(!0) */, IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var, L_11, L_12);
		if (!L_13)
		{
			goto IL_0060;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_14 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_8();
		Type_t * L_15 = ___t10;
		NullCheck(L_14);
		RuntimeObject* L_16;
		L_16 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::get_Item(!0) */, IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var, L_14, L_15);
		Type_t * L_17 = ___t21;
		NullCheck(L_16);
		MethodInfo_t * L_18;
		L_18 = InterfaceFuncInvoker1< MethodInfo_t *, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>::get_Item(!0) */, IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var, L_16, L_17);
		return L_18;
	}

IL_0060:
	{
		Type_t * L_19 = ___t10;
		TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* L_20 = (TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755*)(TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755*)SZArrayNew(TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755_il2cpp_TypeInfo_var, (uint32_t)1);
		TypeU5BU5D_t85B10489E46F06CEC7C4B1CCBD0E01FAB6649755* L_21 = L_20;
		Type_t * L_22 = ___t21;
		NullCheck(L_21);
		ArrayElementTypeCheck (L_21, L_22);
		(L_21)->SetAt(static_cast<il2cpp_array_size_t>(0), (Type_t *)L_22);
		NullCheck(L_19);
		MethodInfo_t * L_23;
		L_23 = Type_GetMethod_mDA3E2A83228C0493894D40D02963D7B07C7B058E(L_19, _stringLiteral437906DA6527EA9BAA9A971EC5171183BEB85B59, L_21, /*hidden argument*/NULL);
		V_1 = L_23;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_24 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_lock_9();
		V_2 = L_24;
		RuntimeObject * L_25 = V_2;
		Monitor_Enter_m3AEE1F76020B92B6C2742BCD05706DC5FD6F9CB2(L_25, /*hidden argument*/NULL);
	}

IL_0082:
	try
	{ // begin try (depth: 1)
		try
		{ // begin try (depth: 2)
			IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
			RuntimeObject* L_26 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_conv_ops_8();
			Type_t * L_27 = ___t10;
			NullCheck(L_26);
			RuntimeObject* L_28;
			L_28 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::get_Item(!0) */, IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var, L_26, L_27);
			Type_t * L_29 = ___t21;
			MethodInfo_t * L_30 = V_1;
			NullCheck(L_28);
			InterfaceActionInvoker2< Type_t *, MethodInfo_t * >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>::Add(!0,!1) */, IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var, L_28, L_29, L_30);
			goto IL_00b6;
		} // end try (depth: 2)
		catch(Il2CppExceptionWrapper& e)
		{
			if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_t505FA8C11E883F2D96C797AD9D396490794DEE00_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
			{
				IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
				goto CATCH_0099;
			}
			throw e;
		}

CATCH_0099:
		{ // begin catch(System.ArgumentException)
			{
				IL2CPP_RUNTIME_CLASS_INIT(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var)));
				RuntimeObject* L_31 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))))->get_conv_ops_8();
				Type_t * L_32 = ___t10;
				NullCheck(L_31);
				RuntimeObject* L_33;
				L_33 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>>::get_Item(!0) */, ((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IDictionary_2_tF18CA5AA122FDD12A1A3DEDDEC417CC451BE7354_il2cpp_TypeInfo_var)), L_31, L_32);
				Type_t * L_34 = ___t21;
				NullCheck(L_33);
				MethodInfo_t * L_35;
				L_35 = InterfaceFuncInvoker1< MethodInfo_t *, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>::get_Item(!0) */, ((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IDictionary_2_tD1343974D8E73F191FA522E7396756FE56054410_il2cpp_TypeInfo_var)), L_33, L_34);
				V_3 = L_35;
				IL2CPP_POP_ACTIVE_EXCEPTION();
				IL2CPP_LEAVE(0xC4, FINALLY_00bb);
			}

IL_00b1:
			{
				; // IL_00b1: leave IL_00b6
			}
		} // end catch (depth: 2)

IL_00b6:
		{
			IL2CPP_LEAVE(0xC2, FINALLY_00bb);
		}
	} // end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		__last_unhandled_exception = (Exception_t *)e.ex;
		goto FINALLY_00bb;
	}

FINALLY_00bb:
	{ // begin finally (depth: 1)
		RuntimeObject * L_36 = V_2;
		Monitor_Exit_mA776B403DA88AC77CDEEF67AB9F0D0E77ABD254A(L_36, /*hidden argument*/NULL);
		IL2CPP_END_FINALLY(187)
	} // end finally (depth: 1)
	IL2CPP_CLEANUP(187)
	{
		IL2CPP_RETHROW_IF_UNHANDLED(Exception_t *)
		IL2CPP_JUMP_TBL(0xC4, IL_00c4)
		IL2CPP_JUMP_TBL(0xC2, IL_00c2)
	}

IL_00c2:
	{
		MethodInfo_t * L_37 = V_1;
		return L_37;
	}

IL_00c4:
	{
		MethodInfo_t * L_38 = V_3;
		return L_38;
	}
}
// System.Object LitJson.JsonMapper::ReadValue(System.Type,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6 (Type_t * ___inst_type0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enum_t23B90B40F60E677A8025267341651C94AE079CDA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FieldInfo_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ICollection_tC1E1DED86C0A66845675392606B302452210D5DA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PropertyInfo_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&RuntimeArray_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Type_t * V_0 = NULL;
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * V_1 = NULL;
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * V_2 = NULL;
	MethodInfo_t * V_3 = NULL;
	RuntimeObject * V_4 = NULL;
	ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA  V_5;
	memset((&V_5), 0, sizeof(V_5));
	RuntimeObject* V_6 = NULL;
	Type_t * V_7 = NULL;
	RuntimeObject * V_8 = NULL;
	int32_t V_9 = 0;
	int32_t V_10 = 0;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58  V_11;
	memset((&V_11), 0, sizeof(V_11));
	String_t* V_12 = NULL;
	PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  V_13;
	memset((&V_13), 0, sizeof(V_13));
	PropertyInfo_t * V_14 = NULL;
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_0 = ___reader1;
		NullCheck(L_0);
		bool L_1;
		L_1 = JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F(L_0, /*hidden argument*/NULL);
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_2 = ___reader1;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_2, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_3) == ((uint32_t)5))))
		{
			goto IL_0015;
		}
	}
	{
		return NULL;
	}

IL_0015:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_4 = ___reader1;
		NullCheck(L_4);
		int32_t L_5;
		L_5 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_4, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)11)))))
		{
			goto IL_0040;
		}
	}
	{
		Type_t * L_6 = ___inst_type0;
		NullCheck(L_6);
		bool L_7;
		L_7 = Type_get_IsClass_m2D39ED0DAFC534D527F8B019DA8B90859A7CA787(L_6, /*hidden argument*/NULL);
		if (L_7)
		{
			goto IL_003e;
		}
	}
	{
		Type_t * L_8 = ___inst_type0;
		String_t* L_9;
		L_9 = String_Format_mB3D38E5238C3164DB4D7D29339D9E225A4496D17(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC2B624A34AE5F3AF1DE39F5AA12C5DBF59299E28)), L_8, /*hidden argument*/NULL);
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_10 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_10, L_9, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_10, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6_RuntimeMethod_var)));
	}

IL_003e:
	{
		return NULL;
	}

IL_0040:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_11 = ___reader1;
		NullCheck(L_11);
		int32_t L_12;
		L_12 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_11, /*hidden argument*/NULL);
		if ((((int32_t)L_12) == ((int32_t)8)))
		{
			goto IL_007e;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_13 = ___reader1;
		NullCheck(L_13);
		int32_t L_14;
		L_14 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_13, /*hidden argument*/NULL);
		if ((((int32_t)L_14) == ((int32_t)6)))
		{
			goto IL_007e;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_15 = ___reader1;
		NullCheck(L_15);
		int32_t L_16;
		L_16 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_15, /*hidden argument*/NULL);
		if ((((int32_t)L_16) == ((int32_t)7)))
		{
			goto IL_007e;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_17 = ___reader1;
		NullCheck(L_17);
		int32_t L_18;
		L_18 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_17, /*hidden argument*/NULL);
		if ((((int32_t)L_18) == ((int32_t)((int32_t)9))))
		{
			goto IL_007e;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_19 = ___reader1;
		NullCheck(L_19);
		int32_t L_20;
		L_20 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_19, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_20) == ((uint32_t)((int32_t)10)))))
		{
			goto IL_017c;
		}
	}

IL_007e:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_21 = ___reader1;
		NullCheck(L_21);
		RuntimeObject * L_22;
		L_22 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_21, /*hidden argument*/NULL);
		NullCheck(L_22);
		Type_t * L_23;
		L_23 = Object_GetType_m571FE8360C10B98C23AAF1F066D92C08CC94F45B(L_22, /*hidden argument*/NULL);
		V_0 = L_23;
		Type_t * L_24 = ___inst_type0;
		Type_t * L_25 = V_0;
		NullCheck(L_24);
		bool L_26;
		L_26 = VirtFuncInvoker1< bool, Type_t * >::Invoke(114 /* System.Boolean System.Type::IsAssignableFrom(System.Type) */, L_24, L_25);
		if (!L_26)
		{
			goto IL_009d;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_27 = ___reader1;
		NullCheck(L_27);
		RuntimeObject * L_28;
		L_28 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_27, /*hidden argument*/NULL);
		return L_28;
	}

IL_009d:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_29 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_custom_importers_table_5();
		Type_t * L_30 = V_0;
		NullCheck(L_29);
		bool L_31;
		L_31 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::ContainsKey(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_29, L_30);
		if (!L_31)
		{
			goto IL_00e2;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_32 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_custom_importers_table_5();
		Type_t * L_33 = V_0;
		NullCheck(L_32);
		RuntimeObject* L_34;
		L_34 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::get_Item(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_32, L_33);
		Type_t * L_35 = ___inst_type0;
		NullCheck(L_34);
		bool L_36;
		L_36 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>::ContainsKey(!0) */, IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var, L_34, L_35);
		if (!L_36)
		{
			goto IL_00e2;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_37 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_custom_importers_table_5();
		Type_t * L_38 = V_0;
		NullCheck(L_37);
		RuntimeObject* L_39;
		L_39 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::get_Item(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_37, L_38);
		Type_t * L_40 = ___inst_type0;
		NullCheck(L_39);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_41;
		L_41 = InterfaceFuncInvoker1< ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>::get_Item(!0) */, IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var, L_39, L_40);
		V_1 = L_41;
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_42 = V_1;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_43 = ___reader1;
		NullCheck(L_43);
		RuntimeObject * L_44;
		L_44 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_43, /*hidden argument*/NULL);
		NullCheck(L_42);
		RuntimeObject * L_45;
		L_45 = ImporterFunc_Invoke_m09E2009ABC31689265D55C3F1B20BC113B038D78(L_42, L_44, /*hidden argument*/NULL);
		return L_45;
	}

IL_00e2:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_46 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		Type_t * L_47 = V_0;
		NullCheck(L_46);
		bool L_48;
		L_48 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::ContainsKey(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_46, L_47);
		if (!L_48)
		{
			goto IL_0127;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_49 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		Type_t * L_50 = V_0;
		NullCheck(L_49);
		RuntimeObject* L_51;
		L_51 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::get_Item(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_49, L_50);
		Type_t * L_52 = ___inst_type0;
		NullCheck(L_51);
		bool L_53;
		L_53 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>::ContainsKey(!0) */, IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var, L_51, L_52);
		if (!L_53)
		{
			goto IL_0127;
		}
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_54 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		Type_t * L_55 = V_0;
		NullCheck(L_54);
		RuntimeObject* L_56;
		L_56 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::get_Item(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_54, L_55);
		Type_t * L_57 = ___inst_type0;
		NullCheck(L_56);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_58;
		L_58 = InterfaceFuncInvoker1< ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>::get_Item(!0) */, IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var, L_56, L_57);
		V_2 = L_58;
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_59 = V_2;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_60 = ___reader1;
		NullCheck(L_60);
		RuntimeObject * L_61;
		L_61 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_60, /*hidden argument*/NULL);
		NullCheck(L_59);
		RuntimeObject * L_62;
		L_62 = ImporterFunc_Invoke_m09E2009ABC31689265D55C3F1B20BC113B038D78(L_59, L_61, /*hidden argument*/NULL);
		return L_62;
	}

IL_0127:
	{
		Type_t * L_63 = ___inst_type0;
		NullCheck(L_63);
		bool L_64;
		L_64 = VirtFuncInvoker0< bool >::Invoke(73 /* System.Boolean System.Type::get_IsEnum() */, L_63);
		if (!L_64)
		{
			goto IL_013f;
		}
	}
	{
		Type_t * L_65 = ___inst_type0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_66 = ___reader1;
		NullCheck(L_66);
		RuntimeObject * L_67;
		L_67 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_66, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Enum_t23B90B40F60E677A8025267341651C94AE079CDA_il2cpp_TypeInfo_var);
		RuntimeObject * L_68;
		L_68 = Enum_ToObject_m2A05590A0D581206AAEB48B89187FD175D5F0967(L_65, L_67, /*hidden argument*/NULL);
		return L_68;
	}

IL_013f:
	{
		Type_t * L_69 = ___inst_type0;
		Type_t * L_70 = V_0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		MethodInfo_t * L_71;
		L_71 = JsonMapper_GetConvOp_m0C33DC2A228DCC02A948E8BEADCB1101599D0FE0(L_69, L_70, /*hidden argument*/NULL);
		V_3 = L_71;
		MethodInfo_t * L_72 = V_3;
		if (!L_72)
		{
			goto IL_0164;
		}
	}
	{
		MethodInfo_t * L_73 = V_3;
		ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* L_74 = (ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE*)(ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE*)SZArrayNew(ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE_il2cpp_TypeInfo_var, (uint32_t)1);
		ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* L_75 = L_74;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_76 = ___reader1;
		NullCheck(L_76);
		RuntimeObject * L_77;
		L_77 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_76, /*hidden argument*/NULL);
		NullCheck(L_75);
		ArrayElementTypeCheck (L_75, L_77);
		(L_75)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject *)L_77);
		NullCheck(L_73);
		RuntimeObject * L_78;
		L_78 = MethodBase_Invoke_m5DA5E74F34F8FFA8133445BAE0266FD54F7D4EB3(L_73, NULL, L_75, /*hidden argument*/NULL);
		return L_78;
	}

IL_0164:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_79 = ___reader1;
		NullCheck(L_79);
		RuntimeObject * L_80;
		L_80 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_79, /*hidden argument*/NULL);
		Type_t * L_81 = V_0;
		Type_t * L_82 = ___inst_type0;
		String_t* L_83;
		L_83 = String_Format_m039737CCD992C5BFC8D16DFD681F5E8786E87FA6(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF7E5EFDC670ACA0D3155DEFB95477AD16E9744EB)), L_80, L_81, L_82, /*hidden argument*/NULL);
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_84 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_84, L_83, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_84, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6_RuntimeMethod_var)));
	}

IL_017c:
	{
		V_4 = NULL;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_85 = ___reader1;
		NullCheck(L_85);
		int32_t L_86;
		L_86 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_85, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_86) == ((uint32_t)4))))
		{
			goto IL_028a;
		}
	}
	{
		Type_t * L_87 = ___inst_type0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		JsonMapper_AddArrayMetadata_m983B7E86B97D5AF8ADFE9EABBC11CCC27DAF2B43(L_87, /*hidden argument*/NULL);
		RuntimeObject* L_88 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_array_metadata_6();
		Type_t * L_89 = ___inst_type0;
		NullCheck(L_88);
		ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA  L_90;
		L_90 = InterfaceFuncInvoker1< ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA , Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata>::get_Item(!0) */, IDictionary_2_t4466581C4C679B72DB3A8505148EB96CF8524168_il2cpp_TypeInfo_var, L_88, L_89);
		V_5 = L_90;
		bool L_91;
		L_91 = ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_5), /*hidden argument*/NULL);
		if (L_91)
		{
			goto IL_01c7;
		}
	}
	{
		bool L_92;
		L_92 = ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_5), /*hidden argument*/NULL);
		if (L_92)
		{
			goto IL_01c7;
		}
	}
	{
		Type_t * L_93 = ___inst_type0;
		String_t* L_94;
		L_94 = String_Format_mB3D38E5238C3164DB4D7D29339D9E225A4496D17(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralAB6E8D33884A8AB4625102A8EEE80D34FD589540)), L_93, /*hidden argument*/NULL);
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_95 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_95, L_94, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_95, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6_RuntimeMethod_var)));
	}

IL_01c7:
	{
		bool L_96;
		L_96 = ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_5), /*hidden argument*/NULL);
		if (L_96)
		{
			goto IL_01ee;
		}
	}
	{
		Type_t * L_97 = ___inst_type0;
		RuntimeObject * L_98;
		L_98 = Activator_CreateInstance_m1BACAB5F4FBF138CCCB537DDCB0683A2AC064295(L_97, /*hidden argument*/NULL);
		V_6 = ((RuntimeObject*)Castclass((RuntimeObject*)L_98, IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var));
		Type_t * L_99;
		L_99 = ArrayMetadata_get_ElementType_m253B566FDD386382806DC1D060F736143ADDB8E0((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_5), /*hidden argument*/NULL);
		V_7 = L_99;
		goto IL_01fd;
	}

IL_01ee:
	{
		ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575 * L_100 = (ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575 *)il2cpp_codegen_object_new(ArrayList_t6C1A49839DC1F0D568E8E11FA1626FCF0EC06575_il2cpp_TypeInfo_var);
		ArrayList__ctor_m6847CFECD6BDC2AD10A4AC9852A572B88B8D6B1B(L_100, /*hidden argument*/NULL);
		V_6 = L_100;
		Type_t * L_101 = ___inst_type0;
		NullCheck(L_101);
		Type_t * L_102;
		L_102 = VirtFuncInvoker0< Type_t * >::Invoke(101 /* System.Type System.Type::GetElementType() */, L_101);
		V_7 = L_102;
	}

IL_01fd:
	{
		Type_t * L_103 = V_7;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_104 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_105;
		L_105 = JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6(L_103, L_104, /*hidden argument*/NULL);
		V_8 = L_105;
		RuntimeObject * L_106 = V_8;
		if (L_106)
		{
			goto IL_021f;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_107 = ___reader1;
		NullCheck(L_107);
		int32_t L_108;
		L_108 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_107, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_108) == ((uint32_t)5))))
		{
			goto IL_021f;
		}
	}
	{
		goto IL_022e;
	}

IL_021f:
	{
		RuntimeObject* L_109 = V_6;
		RuntimeObject * L_110 = V_8;
		NullCheck(L_109);
		int32_t L_111;
		L_111 = InterfaceFuncInvoker1< int32_t, RuntimeObject * >::Invoke(2 /* System.Int32 System.Collections.IList::Add(System.Object) */, IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var, L_109, L_110);
		goto IL_01fd;
	}

IL_022e:
	{
		bool L_112;
		L_112 = ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline((ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA *)(&V_5), /*hidden argument*/NULL);
		if (!L_112)
		{
			goto IL_0281;
		}
	}
	{
		RuntimeObject* L_113 = V_6;
		NullCheck(L_113);
		int32_t L_114;
		L_114 = InterfaceFuncInvoker0< int32_t >::Invoke(1 /* System.Int32 System.Collections.ICollection::get_Count() */, ICollection_tC1E1DED86C0A66845675392606B302452210D5DA_il2cpp_TypeInfo_var, L_113);
		V_9 = L_114;
		Type_t * L_115 = V_7;
		int32_t L_116 = V_9;
		RuntimeArray * L_117;
		L_117 = Array_CreateInstance_m57AC02F4475AF70CA317B48F09B3C29E3BA9C046(L_115, L_116, /*hidden argument*/NULL);
		V_4 = L_117;
		V_10 = 0;
		goto IL_0273;
	}

IL_0256:
	{
		RuntimeObject * L_118 = V_4;
		RuntimeObject* L_119 = V_6;
		int32_t L_120 = V_10;
		NullCheck(L_119);
		RuntimeObject * L_121;
		L_121 = InterfaceFuncInvoker1< RuntimeObject *, int32_t >::Invoke(0 /* System.Object System.Collections.IList::get_Item(System.Int32) */, IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var, L_119, L_120);
		int32_t L_122 = V_10;
		NullCheck(((RuntimeArray *)CastclassClass((RuntimeObject*)L_118, RuntimeArray_il2cpp_TypeInfo_var)));
		Array_SetValue_mD28884941182C5B7118CFBA3D55DB9CEA8797455(((RuntimeArray *)CastclassClass((RuntimeObject*)L_118, RuntimeArray_il2cpp_TypeInfo_var)), L_121, L_122, /*hidden argument*/NULL);
		int32_t L_123 = V_10;
		V_10 = ((int32_t)il2cpp_codegen_add((int32_t)L_123, (int32_t)1));
	}

IL_0273:
	{
		int32_t L_124 = V_10;
		int32_t L_125 = V_9;
		if ((((int32_t)L_124) < ((int32_t)L_125)))
		{
			goto IL_0256;
		}
	}
	{
		goto IL_0285;
	}

IL_0281:
	{
		RuntimeObject* L_126 = V_6;
		V_4 = L_126;
	}

IL_0285:
	{
		goto IL_03c8;
	}

IL_028a:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_127 = ___reader1;
		NullCheck(L_127);
		int32_t L_128;
		L_128 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_127, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_128) == ((uint32_t)1))))
		{
			goto IL_03c8;
		}
	}
	{
		Type_t * L_129 = ___inst_type0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		JsonMapper_AddObjectMetadata_m036A57DA4D8877E303D07FDD95BE4E78E95FC4D6(L_129, /*hidden argument*/NULL);
		RuntimeObject* L_130 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_object_metadata_10();
		Type_t * L_131 = ___inst_type0;
		NullCheck(L_130);
		ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58  L_132;
		L_132 = InterfaceFuncInvoker1< ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 , Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata>::get_Item(!0) */, IDictionary_2_t52F9BB690E6B065356C8E8A44EBB11E3EC629484_il2cpp_TypeInfo_var, L_130, L_131);
		V_11 = L_132;
		Type_t * L_133 = ___inst_type0;
		RuntimeObject * L_134;
		L_134 = Activator_CreateInstance_m1BACAB5F4FBF138CCCB537DDCB0683A2AC064295(L_133, /*hidden argument*/NULL);
		V_4 = L_134;
	}

IL_02b1:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_135 = ___reader1;
		NullCheck(L_135);
		bool L_136;
		L_136 = JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F(L_135, /*hidden argument*/NULL);
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_137 = ___reader1;
		NullCheck(L_137);
		int32_t L_138;
		L_138 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_137, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_138) == ((uint32_t)3))))
		{
			goto IL_02c9;
		}
	}
	{
		goto IL_03c8;
	}

IL_02c9:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_139 = ___reader1;
		NullCheck(L_139);
		RuntimeObject * L_140;
		L_140 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_139, /*hidden argument*/NULL);
		V_12 = ((String_t*)CastclassSealed((RuntimeObject*)L_140, String_t_il2cpp_TypeInfo_var));
		RuntimeObject* L_141;
		L_141 = ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_11), /*hidden argument*/NULL);
		String_t* L_142 = V_12;
		NullCheck(L_141);
		bool L_143;
		L_143 = InterfaceFuncInvoker1< bool, String_t* >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>::ContainsKey(!0) */, IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var, L_141, L_142);
		if (!L_143)
		{
			goto IL_0373;
		}
	}
	{
		RuntimeObject* L_144;
		L_144 = ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_11), /*hidden argument*/NULL);
		String_t* L_145 = V_12;
		NullCheck(L_144);
		PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7  L_146;
		L_146 = InterfaceFuncInvoker1< PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7 , String_t* >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>::get_Item(!0) */, IDictionary_2_t3EE682C8C21977020D72FC5F9CF17FC8A96887D3_il2cpp_TypeInfo_var, L_144, L_145);
		V_13 = L_146;
		bool L_147 = (&V_13)->get_IsField_1();
		if (!L_147)
		{
			goto IL_032a;
		}
	}
	{
		MemberInfo_t * L_148 = (&V_13)->get_Info_0();
		RuntimeObject * L_149 = V_4;
		Type_t * L_150 = (&V_13)->get_Type_2();
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_151 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_152;
		L_152 = JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6(L_150, L_151, /*hidden argument*/NULL);
		NullCheck(((FieldInfo_t *)CastclassClass((RuntimeObject*)L_148, FieldInfo_t_il2cpp_TypeInfo_var)));
		FieldInfo_SetValue_mA1EFB5DA5E4B930A617744E29E909FE9DEAA663C(((FieldInfo_t *)CastclassClass((RuntimeObject*)L_148, FieldInfo_t_il2cpp_TypeInfo_var)), L_149, L_152, /*hidden argument*/NULL);
		goto IL_036e;
	}

IL_032a:
	{
		MemberInfo_t * L_153 = (&V_13)->get_Info_0();
		V_14 = ((PropertyInfo_t *)CastclassClass((RuntimeObject*)L_153, PropertyInfo_t_il2cpp_TypeInfo_var));
		PropertyInfo_t * L_154 = V_14;
		NullCheck(L_154);
		bool L_155;
		L_155 = VirtFuncInvoker0< bool >::Invoke(18 /* System.Boolean System.Reflection.PropertyInfo::get_CanWrite() */, L_154);
		if (!L_155)
		{
			goto IL_0360;
		}
	}
	{
		PropertyInfo_t * L_156 = V_14;
		RuntimeObject * L_157 = V_4;
		Type_t * L_158 = (&V_13)->get_Type_2();
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_159 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_160;
		L_160 = JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6(L_158, L_159, /*hidden argument*/NULL);
		NullCheck(L_156);
		VirtActionInvoker3< RuntimeObject *, RuntimeObject *, ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE* >::Invoke(27 /* System.Void System.Reflection.PropertyInfo::SetValue(System.Object,System.Object,System.Object[]) */, L_156, L_157, L_160, (ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE*)(ObjectU5BU5D_tC1F4EE0DB0B7300255F5FD4AF64FE4C585CF5ADE*)NULL);
		goto IL_036e;
	}

IL_0360:
	{
		Type_t * L_161 = (&V_13)->get_Type_2();
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_162 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_163;
		L_163 = JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6(L_161, L_162, /*hidden argument*/NULL);
	}

IL_036e:
	{
		goto IL_03c3;
	}

IL_0373:
	{
		bool L_164;
		L_164 = ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D_inline((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_11), /*hidden argument*/NULL);
		if (L_164)
		{
			goto IL_03a8;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_165 = ___reader1;
		NullCheck(L_165);
		bool L_166;
		L_166 = JsonReader_get_SkipNonMembers_mEDC8203C6626C10C15C56850E1E1E9E113728D06_inline(L_165, /*hidden argument*/NULL);
		if (L_166)
		{
			goto IL_039d;
		}
	}
	{
		Type_t * L_167 = ___inst_type0;
		String_t* L_168 = V_12;
		String_t* L_169;
		L_169 = String_Format_m8D1CB0410C35E052A53AE957C914C841E54BAB66(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3898E7D2C1147692B865B70C530E4BB2264D9234)), L_167, L_168, /*hidden argument*/NULL);
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_170 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_170, L_169, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_170, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6_RuntimeMethod_var)));
	}

IL_039d:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_171 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		JsonMapper_ReadSkip_m1E328BCCA62AF18B5AFAF59A154A23B19A8BACEA(L_171, /*hidden argument*/NULL);
		goto IL_02b1;
	}

IL_03a8:
	{
		RuntimeObject * L_172 = V_4;
		String_t* L_173 = V_12;
		Type_t * L_174;
		L_174 = ObjectMetadata_get_ElementType_mE30FBB29CB6BD19E23839DF3CE55F122E1B6F9EE((ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *)(&V_11), /*hidden argument*/NULL);
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_175 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject * L_176;
		L_176 = JsonMapper_ReadValue_mC774CD08C455B8E10F4879E8AC9AFE2961463AC6(L_174, L_175, /*hidden argument*/NULL);
		NullCheck(((RuntimeObject*)Castclass((RuntimeObject*)L_172, IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var)));
		InterfaceActionInvoker2< RuntimeObject *, RuntimeObject * >::Invoke(3 /* System.Void System.Collections.IDictionary::Add(System.Object,System.Object) */, IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var, ((RuntimeObject*)Castclass((RuntimeObject*)L_172, IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var)), L_173, L_176);
	}

IL_03c3:
	{
		goto IL_02b1;
	}

IL_03c8:
	{
		RuntimeObject * L_177 = V_4;
		return L_177;
	}
}
// LitJson.IJsonWrapper LitJson.JsonMapper::ReadValue(LitJson.WrapperFactory,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMapper_ReadValue_m8F5E053C63C8F70C4168639DF1EFB57206B58A53 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * ___factory0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	String_t* V_2 = NULL;
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_0 = ___reader1;
		NullCheck(L_0);
		bool L_1;
		L_1 = JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F(L_0, /*hidden argument*/NULL);
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_2 = ___reader1;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_2, /*hidden argument*/NULL);
		if ((((int32_t)L_3) == ((int32_t)5)))
		{
			goto IL_0020;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_4 = ___reader1;
		NullCheck(L_4);
		int32_t L_5;
		L_5 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_4, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)11)))))
		{
			goto IL_0022;
		}
	}

IL_0020:
	{
		return (RuntimeObject*)NULL;
	}

IL_0022:
	{
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_6 = ___factory0;
		NullCheck(L_6);
		RuntimeObject* L_7;
		L_7 = WrapperFactory_Invoke_mCE9697E5AD2EF0751B54B4AA97B50F03AB5AA244(L_6, /*hidden argument*/NULL);
		V_0 = L_7;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_8 = ___reader1;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_8, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_9) == ((uint32_t)((int32_t)9)))))
		{
			goto IL_0049;
		}
	}
	{
		RuntimeObject* L_10 = V_0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_11 = ___reader1;
		NullCheck(L_11);
		RuntimeObject * L_12;
		L_12 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_11, /*hidden argument*/NULL);
		NullCheck(L_10);
		InterfaceActionInvoker1< String_t* >::Invoke(5 /* System.Void LitJson.IJsonWrapper::SetString(System.String) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_10, ((String_t*)CastclassSealed((RuntimeObject*)L_12, String_t_il2cpp_TypeInfo_var)));
		RuntimeObject* L_13 = V_0;
		return L_13;
	}

IL_0049:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_14 = ___reader1;
		NullCheck(L_14);
		int32_t L_15;
		L_15 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_14, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_15) == ((uint32_t)8))))
		{
			goto IL_0068;
		}
	}
	{
		RuntimeObject* L_16 = V_0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_17 = ___reader1;
		NullCheck(L_17);
		RuntimeObject * L_18;
		L_18 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_17, /*hidden argument*/NULL);
		NullCheck(L_16);
		InterfaceActionInvoker1< double >::Invoke(1 /* System.Void LitJson.IJsonWrapper::SetDouble(System.Double) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_16, ((*(double*)((double*)UnBox(L_18, Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var)))));
		RuntimeObject* L_19 = V_0;
		return L_19;
	}

IL_0068:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_20 = ___reader1;
		NullCheck(L_20);
		int32_t L_21;
		L_21 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_20, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_21) == ((uint32_t)6))))
		{
			goto IL_0087;
		}
	}
	{
		RuntimeObject* L_22 = V_0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_23 = ___reader1;
		NullCheck(L_23);
		RuntimeObject * L_24;
		L_24 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_23, /*hidden argument*/NULL);
		NullCheck(L_22);
		InterfaceActionInvoker1< int32_t >::Invoke(2 /* System.Void LitJson.IJsonWrapper::SetInt(System.Int32) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_22, ((*(int32_t*)((int32_t*)UnBox(L_24, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))));
		RuntimeObject* L_25 = V_0;
		return L_25;
	}

IL_0087:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_26 = ___reader1;
		NullCheck(L_26);
		int32_t L_27;
		L_27 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_26, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_27) == ((uint32_t)7))))
		{
			goto IL_00a6;
		}
	}
	{
		RuntimeObject* L_28 = V_0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_29 = ___reader1;
		NullCheck(L_29);
		RuntimeObject * L_30;
		L_30 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_29, /*hidden argument*/NULL);
		NullCheck(L_28);
		InterfaceActionInvoker1< int64_t >::Invoke(4 /* System.Void LitJson.IJsonWrapper::SetLong(System.Int64) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_28, ((*(int64_t*)((int64_t*)UnBox(L_30, Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var)))));
		RuntimeObject* L_31 = V_0;
		return L_31;
	}

IL_00a6:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_32 = ___reader1;
		NullCheck(L_32);
		int32_t L_33;
		L_33 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_32, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_33) == ((uint32_t)((int32_t)10)))))
		{
			goto IL_00c6;
		}
	}
	{
		RuntimeObject* L_34 = V_0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_35 = ___reader1;
		NullCheck(L_35);
		RuntimeObject * L_36;
		L_36 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_35, /*hidden argument*/NULL);
		NullCheck(L_34);
		InterfaceActionInvoker1< bool >::Invoke(0 /* System.Void LitJson.IJsonWrapper::SetBoolean(System.Boolean) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_34, ((*(bool*)((bool*)UnBox(L_36, Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var)))));
		RuntimeObject* L_37 = V_0;
		return L_37;
	}

IL_00c6:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_38 = ___reader1;
		NullCheck(L_38);
		int32_t L_39;
		L_39 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_38, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_39) == ((uint32_t)4))))
		{
			goto IL_010a;
		}
	}
	{
		RuntimeObject* L_40 = V_0;
		NullCheck(L_40);
		InterfaceActionInvoker1< int32_t >::Invoke(3 /* System.Void LitJson.IJsonWrapper::SetJsonType(LitJson.JsonType) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_40, 2);
	}

IL_00d9:
	{
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_41 = ___factory0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_42 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_43;
		L_43 = JsonMapper_ReadValue_m8F5E053C63C8F70C4168639DF1EFB57206B58A53(L_41, L_42, /*hidden argument*/NULL);
		V_1 = L_43;
		RuntimeObject* L_44 = V_1;
		if (L_44)
		{
			goto IL_00f8;
		}
	}
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_45 = ___reader1;
		NullCheck(L_45);
		int32_t L_46;
		L_46 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_45, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_46) == ((uint32_t)5))))
		{
			goto IL_00f8;
		}
	}
	{
		goto IL_0105;
	}

IL_00f8:
	{
		RuntimeObject* L_47 = V_0;
		RuntimeObject* L_48 = V_1;
		NullCheck(L_47);
		int32_t L_49;
		L_49 = InterfaceFuncInvoker1< int32_t, RuntimeObject * >::Invoke(2 /* System.Int32 System.Collections.IList::Add(System.Object) */, IList_tB15A9D6625D09661D6E47976BB626C703EC81910_il2cpp_TypeInfo_var, L_47, L_48);
		goto IL_00d9;
	}

IL_0105:
	{
		goto IL_0154;
	}

IL_010a:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_50 = ___reader1;
		NullCheck(L_50);
		int32_t L_51;
		L_51 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_50, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_51) == ((uint32_t)1))))
		{
			goto IL_0154;
		}
	}
	{
		RuntimeObject* L_52 = V_0;
		NullCheck(L_52);
		InterfaceActionInvoker1< int32_t >::Invoke(3 /* System.Void LitJson.IJsonWrapper::SetJsonType(LitJson.JsonType) */, IJsonWrapper_t371D927D9600864D514358AF00A760EE17108DB6_il2cpp_TypeInfo_var, L_52, 1);
	}

IL_011d:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_53 = ___reader1;
		NullCheck(L_53);
		bool L_54;
		L_54 = JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F(L_53, /*hidden argument*/NULL);
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_55 = ___reader1;
		NullCheck(L_55);
		int32_t L_56;
		L_56 = JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline(L_55, /*hidden argument*/NULL);
		if ((!(((uint32_t)L_56) == ((uint32_t)3))))
		{
			goto IL_0135;
		}
	}
	{
		goto IL_0154;
	}

IL_0135:
	{
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_57 = ___reader1;
		NullCheck(L_57);
		RuntimeObject * L_58;
		L_58 = JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline(L_57, /*hidden argument*/NULL);
		V_2 = ((String_t*)CastclassSealed((RuntimeObject*)L_58, String_t_il2cpp_TypeInfo_var));
		RuntimeObject* L_59 = V_0;
		String_t* L_60 = V_2;
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_61 = ___factory0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_62 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_63;
		L_63 = JsonMapper_ReadValue_m8F5E053C63C8F70C4168639DF1EFB57206B58A53(L_61, L_62, /*hidden argument*/NULL);
		NullCheck(L_59);
		InterfaceActionInvoker2< RuntimeObject *, RuntimeObject * >::Invoke(1 /* System.Void System.Collections.IDictionary::set_Item(System.Object,System.Object) */, IDictionary_t99871C56B8EC2452AC5C4CF3831695E617B89D3A_il2cpp_TypeInfo_var, L_59, L_60, L_63);
		goto IL_011d;
	}

IL_0154:
	{
		RuntimeObject* L_64 = V_0;
		return L_64;
	}
}
// System.Void LitJson.JsonMapper::ReadSkip(LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_ReadSkip_m1E328BCCA62AF18B5AFAF59A154A23B19A8BACEA (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CReadSkipU3Em__0_mB555A57487195AE4FCC8C49BBCA58F0CA1008D51_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache10_16();
		if (L_0)
		{
			goto IL_0018;
		}
	}
	{
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_1 = (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 *)il2cpp_codegen_object_new(WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149_il2cpp_TypeInfo_var);
		WrapperFactory__ctor_m4A1E2DA9F4A8FB9E66AD67DCDA8522B4A921D169(L_1, NULL, (intptr_t)((intptr_t)JsonMapper_U3CReadSkipU3Em__0_mB555A57487195AE4FCC8C49BBCA58F0CA1008D51_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache10_16(L_1);
	}

IL_0018:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_2 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache10_16();
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_3 = ___reader0;
		RuntimeObject* L_4;
		L_4 = JsonMapper_ToWrapper_m32CFC811C5BAB75B7B4866EE0E6E0850B1BB4F04(L_2, L_3, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::RegisterBaseExporters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterBaseExporters_mB3EC239FC9FC2F707FA6080FF4362D345A4BFC60 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int16_tD0F031114106263BB459DA1F099FF9F42691295A_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__1_mB0DEC8D8C263BCDBAE481D83D8A8895305327F4D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__2_mAD2A5B1CD0C17492AFEBE2CD9BAA1A0E96F76FE9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__3_mCE13972B683CEE61934ECB9CC7B7B5B767531C1F_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__4_mD6A09023FEF1A254D8E0313729C779A20C2727ED_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__5_m9A2270249D74C186DD56FC9610678706072D8816_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__6_m0C070454D904D6A622C4C1132A308133D62A370A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__7_m17687F248C30A8AF8768A9309C9140D053D08427_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__8_m2D792E71E0BC3277152ABAD7B52FDE839FA0FDED_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseExportersU3Em__9_m4E6090E2DEBA573771B1628CF1D6B779BF3CF2CB_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	Type_t * G_B2_0 = NULL;
	RuntimeObject* G_B2_1 = NULL;
	Type_t * G_B1_0 = NULL;
	RuntimeObject* G_B1_1 = NULL;
	Type_t * G_B4_0 = NULL;
	RuntimeObject* G_B4_1 = NULL;
	Type_t * G_B3_0 = NULL;
	RuntimeObject* G_B3_1 = NULL;
	Type_t * G_B6_0 = NULL;
	RuntimeObject* G_B6_1 = NULL;
	Type_t * G_B5_0 = NULL;
	RuntimeObject* G_B5_1 = NULL;
	Type_t * G_B8_0 = NULL;
	RuntimeObject* G_B8_1 = NULL;
	Type_t * G_B7_0 = NULL;
	RuntimeObject* G_B7_1 = NULL;
	Type_t * G_B10_0 = NULL;
	RuntimeObject* G_B10_1 = NULL;
	Type_t * G_B9_0 = NULL;
	RuntimeObject* G_B9_1 = NULL;
	Type_t * G_B12_0 = NULL;
	RuntimeObject* G_B12_1 = NULL;
	Type_t * G_B11_0 = NULL;
	RuntimeObject* G_B11_1 = NULL;
	Type_t * G_B14_0 = NULL;
	RuntimeObject* G_B14_1 = NULL;
	Type_t * G_B13_0 = NULL;
	RuntimeObject* G_B13_1 = NULL;
	Type_t * G_B16_0 = NULL;
	RuntimeObject* G_B16_1 = NULL;
	Type_t * G_B15_0 = NULL;
	RuntimeObject* G_B15_1 = NULL;
	Type_t * G_B18_0 = NULL;
	RuntimeObject* G_B18_1 = NULL;
	Type_t * G_B17_0 = NULL;
	RuntimeObject* G_B17_1 = NULL;
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_1 = { reinterpret_cast<intptr_t> (Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_2;
		L_2 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_1, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_3 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache11_17();
		G_B1_0 = L_2;
		G_B1_1 = L_0;
		if (L_3)
		{
			G_B2_0 = L_2;
			G_B2_1 = L_0;
			goto IL_0027;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_4 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_4, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__1_mB0DEC8D8C263BCDBAE481D83D8A8895305327F4D_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache11_17(L_4);
		G_B2_0 = G_B1_0;
		G_B2_1 = G_B1_1;
	}

IL_0027:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_5 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache11_17();
		NullCheck(G_B2_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B2_1, G_B2_0, L_5);
		RuntimeObject* L_6 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_7 = { reinterpret_cast<intptr_t> (Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_8;
		L_8 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_7, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_9 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache12_18();
		G_B3_0 = L_8;
		G_B3_1 = L_6;
		if (L_9)
		{
			G_B4_0 = L_8;
			G_B4_1 = L_6;
			goto IL_0058;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_10 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_10, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__2_mAD2A5B1CD0C17492AFEBE2CD9BAA1A0E96F76FE9_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache12_18(L_10);
		G_B4_0 = G_B3_0;
		G_B4_1 = G_B3_1;
	}

IL_0058:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_11 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache12_18();
		NullCheck(G_B4_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B4_1, G_B4_0, L_11);
		RuntimeObject* L_12 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_13 = { reinterpret_cast<intptr_t> (DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_14;
		L_14 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_13, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_15 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache13_19();
		G_B5_0 = L_14;
		G_B5_1 = L_12;
		if (L_15)
		{
			G_B6_0 = L_14;
			G_B6_1 = L_12;
			goto IL_0089;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_16 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_16, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__3_mCE13972B683CEE61934ECB9CC7B7B5B767531C1F_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache13_19(L_16);
		G_B6_0 = G_B5_0;
		G_B6_1 = G_B5_1;
	}

IL_0089:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_17 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache13_19();
		NullCheck(G_B6_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B6_1, G_B6_0, L_17);
		RuntimeObject* L_18 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_19 = { reinterpret_cast<intptr_t> (Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_20;
		L_20 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_19, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_21 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache14_20();
		G_B7_0 = L_20;
		G_B7_1 = L_18;
		if (L_21)
		{
			G_B8_0 = L_20;
			G_B8_1 = L_18;
			goto IL_00ba;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_22 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_22, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__4_mD6A09023FEF1A254D8E0313729C779A20C2727ED_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache14_20(L_22);
		G_B8_0 = G_B7_0;
		G_B8_1 = G_B7_1;
	}

IL_00ba:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_23 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache14_20();
		NullCheck(G_B8_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B8_1, G_B8_0, L_23);
		RuntimeObject* L_24 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_25 = { reinterpret_cast<intptr_t> (SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_26;
		L_26 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_25, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_27 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache15_21();
		G_B9_0 = L_26;
		G_B9_1 = L_24;
		if (L_27)
		{
			G_B10_0 = L_26;
			G_B10_1 = L_24;
			goto IL_00eb;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_28 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_28, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__5_m9A2270249D74C186DD56FC9610678706072D8816_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache15_21(L_28);
		G_B10_0 = G_B9_0;
		G_B10_1 = G_B9_1;
	}

IL_00eb:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_29 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache15_21();
		NullCheck(G_B10_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B10_1, G_B10_0, L_29);
		RuntimeObject* L_30 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_31 = { reinterpret_cast<intptr_t> (Int16_tD0F031114106263BB459DA1F099FF9F42691295A_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_32;
		L_32 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_31, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_33 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache16_22();
		G_B11_0 = L_32;
		G_B11_1 = L_30;
		if (L_33)
		{
			G_B12_0 = L_32;
			G_B12_1 = L_30;
			goto IL_011c;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_34 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_34, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__6_m0C070454D904D6A622C4C1132A308133D62A370A_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache16_22(L_34);
		G_B12_0 = G_B11_0;
		G_B12_1 = G_B11_1;
	}

IL_011c:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_35 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache16_22();
		NullCheck(G_B12_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B12_1, G_B12_0, L_35);
		RuntimeObject* L_36 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_37 = { reinterpret_cast<intptr_t> (UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_38;
		L_38 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_37, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_39 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache17_23();
		G_B13_0 = L_38;
		G_B13_1 = L_36;
		if (L_39)
		{
			G_B14_0 = L_38;
			G_B14_1 = L_36;
			goto IL_014d;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_40 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_40, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__7_m17687F248C30A8AF8768A9309C9140D053D08427_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache17_23(L_40);
		G_B14_0 = G_B13_0;
		G_B14_1 = G_B13_1;
	}

IL_014d:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_41 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache17_23();
		NullCheck(G_B14_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B14_1, G_B14_0, L_41);
		RuntimeObject* L_42 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_43 = { reinterpret_cast<intptr_t> (UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_44;
		L_44 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_43, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_45 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache18_24();
		G_B15_0 = L_44;
		G_B15_1 = L_42;
		if (L_45)
		{
			G_B16_0 = L_44;
			G_B16_1 = L_42;
			goto IL_017e;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_46 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_46, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__8_m2D792E71E0BC3277152ABAD7B52FDE839FA0FDED_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache18_24(L_46);
		G_B16_0 = G_B15_0;
		G_B16_1 = G_B15_1;
	}

IL_017e:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_47 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache18_24();
		NullCheck(G_B16_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B16_1, G_B16_0, L_47);
		RuntimeObject* L_48 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_exporters_table_2();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_49 = { reinterpret_cast<intptr_t> (UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_50;
		L_50 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_49, /*hidden argument*/NULL);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_51 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache19_25();
		G_B17_0 = L_50;
		G_B17_1 = L_48;
		if (L_51)
		{
			G_B18_0 = L_50;
			G_B18_1 = L_48;
			goto IL_01af;
		}
	}
	{
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_52 = (ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 *)il2cpp_codegen_object_new(ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9_il2cpp_TypeInfo_var);
		ExporterFunc__ctor_mB8C60953C181362DFA67C1190152EFC9E4FF0097(L_52, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseExportersU3Em__9_m4E6090E2DEBA573771B1628CF1D6B779BF3CF2CB_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache19_25(L_52);
		G_B18_0 = G_B17_0;
		G_B18_1 = G_B17_1;
	}

IL_01af:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * L_53 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache19_25();
		NullCheck(G_B18_1);
		InterfaceActionInvoker2< Type_t *, ExporterFunc_tE0CF7F769739CF3C22AE00BCF7C9B1CB2EB9A4B9 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc>::set_Item(!0,!1) */, IDictionary_2_tA3E99524E644926F49BE9AAB1C4447CBA6DF67AA_il2cpp_TypeInfo_var, G_B18_1, G_B18_0, L_53);
		return;
	}
}
// System.Void LitJson.JsonMapper::RegisterBaseImporters()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterBaseImporters_mAEC84B2571EE072AF3BF75648FACE11D9E53B69D (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int16_tD0F031114106263BB459DA1F099FF9F42691295A_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__10_m70147B09E8F334F4F0BBF04B7B47CC0787B9A844_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__11_m7AFE8A9C87BEBA5B77BB6D36A906A62F4A099E2A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__12_m756D728F59C9BD12EA82A13B9AA5B11FD6E431F8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__13_mECBDCBE350CA6C67FED17E375E4BCDF375B431D9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__14_m8844DF3E8F690EE2A74DB31140B137E68F430101_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__15_m760CA241FE2514D9A58F3FCF07598EDB9FFB90F1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__A_mB4C0049F979B51F8F25B65ACB79979CD43FF67CC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__B_mAFD66F7ADDD8C252572602DB13CC3D18952E8765_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__C_m2258F62106B3ECA74D937963D87D82E3CB1A5E57_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__D_m8A1D2547BC9020848F1177E8E0094CBC951A4772_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__E_m91064D8E6981A49A63BB66A64C3609D03B9E142D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_U3CRegisterBaseImportersU3Em__F_mE6878BB0E72A4E2FEEC9E0DDF3C50CA48AB74949_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_0_0_0_var);
		s_Il2CppMethodInitialized = true;
	}
	ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * V_0 = NULL;
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_0 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1A_26();
		if (L_0)
		{
			goto IL_0018;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_1 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_1, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__A_mB4C0049F979B51F8F25B65ACB79979CD43FF67CC_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1A_26(L_1);
	}

IL_0018:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_2 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1A_26();
		V_0 = L_2;
		RuntimeObject* L_3 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_4 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_5;
		L_5 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_4, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_6 = { reinterpret_cast<intptr_t> (Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_0_0_0_var) };
		Type_t * L_7;
		L_7 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_6, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_8 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_3, L_5, L_7, L_8, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_9 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1B_27();
		if (L_9)
		{
			goto IL_0055;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_10 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_10, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__B_mAFD66F7ADDD8C252572602DB13CC3D18952E8765_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1B_27(L_10);
	}

IL_0055:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_11 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1B_27();
		V_0 = L_11;
		RuntimeObject* L_12 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_13 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_14;
		L_14 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_13, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_15 = { reinterpret_cast<intptr_t> (UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_0_0_0_var) };
		Type_t * L_16;
		L_16 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_15, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_17 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_12, L_14, L_16, L_17, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_18 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1C_28();
		if (L_18)
		{
			goto IL_0092;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_19 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_19, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__C_m2258F62106B3ECA74D937963D87D82E3CB1A5E57_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1C_28(L_19);
	}

IL_0092:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_20 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1C_28();
		V_0 = L_20;
		RuntimeObject* L_21 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_22 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_23;
		L_23 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_22, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_24 = { reinterpret_cast<intptr_t> (SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_0_0_0_var) };
		Type_t * L_25;
		L_25 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_24, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_26 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_21, L_23, L_25, L_26, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_27 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1D_29();
		if (L_27)
		{
			goto IL_00cf;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_28 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_28, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__D_m8A1D2547BC9020848F1177E8E0094CBC951A4772_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1D_29(L_28);
	}

IL_00cf:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_29 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1D_29();
		V_0 = L_29;
		RuntimeObject* L_30 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_31 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_32;
		L_32 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_31, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_33 = { reinterpret_cast<intptr_t> (Int16_tD0F031114106263BB459DA1F099FF9F42691295A_0_0_0_var) };
		Type_t * L_34;
		L_34 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_33, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_35 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_30, L_32, L_34, L_35, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_36 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1E_30();
		if (L_36)
		{
			goto IL_010c;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_37 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_37, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__E_m91064D8E6981A49A63BB66A64C3609D03B9E142D_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1E_30(L_37);
	}

IL_010c:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_38 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1E_30();
		V_0 = L_38;
		RuntimeObject* L_39 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_40 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_41;
		L_41 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_40, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_42 = { reinterpret_cast<intptr_t> (UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_0_0_0_var) };
		Type_t * L_43;
		L_43 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_42, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_44 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_39, L_41, L_43, L_44, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_45 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1F_31();
		if (L_45)
		{
			goto IL_0149;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_46 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_46, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__F_mE6878BB0E72A4E2FEEC9E0DDF3C50CA48AB74949_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache1F_31(L_46);
	}

IL_0149:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_47 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache1F_31();
		V_0 = L_47;
		RuntimeObject* L_48 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_49 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_50;
		L_50 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_49, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_51 = { reinterpret_cast<intptr_t> (UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var) };
		Type_t * L_52;
		L_52 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_51, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_53 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_48, L_50, L_52, L_53, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_54 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache20_32();
		if (L_54)
		{
			goto IL_0186;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_55 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_55, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__10_m70147B09E8F334F4F0BBF04B7B47CC0787B9A844_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache20_32(L_55);
	}

IL_0186:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_56 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache20_32();
		V_0 = L_56;
		RuntimeObject* L_57 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_58 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_59;
		L_59 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_58, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_60 = { reinterpret_cast<intptr_t> (Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_0_0_0_var) };
		Type_t * L_61;
		L_61 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_60, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_62 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_57, L_59, L_61, L_62, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_63 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache21_33();
		if (L_63)
		{
			goto IL_01c3;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_64 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_64, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__11_m7AFE8A9C87BEBA5B77BB6D36A906A62F4A099E2A_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache21_33(L_64);
	}

IL_01c3:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_65 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache21_33();
		V_0 = L_65;
		RuntimeObject* L_66 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_67 = { reinterpret_cast<intptr_t> (Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_68;
		L_68 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_67, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_69 = { reinterpret_cast<intptr_t> (Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_0_0_0_var) };
		Type_t * L_70;
		L_70 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_69, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_71 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_66, L_68, L_70, L_71, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_72 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache22_34();
		if (L_72)
		{
			goto IL_0200;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_73 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_73, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__12_m756D728F59C9BD12EA82A13B9AA5B11FD6E431F8_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache22_34(L_73);
	}

IL_0200:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_74 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache22_34();
		V_0 = L_74;
		RuntimeObject* L_75 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_76 = { reinterpret_cast<intptr_t> (Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_77;
		L_77 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_76, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_78 = { reinterpret_cast<intptr_t> (Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_0_0_0_var) };
		Type_t * L_79;
		L_79 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_78, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_80 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_75, L_77, L_79, L_80, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_81 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache23_35();
		if (L_81)
		{
			goto IL_023d;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_82 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_82, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__13_mECBDCBE350CA6C67FED17E375E4BCDF375B431D9_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache23_35(L_82);
	}

IL_023d:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_83 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache23_35();
		V_0 = L_83;
		RuntimeObject* L_84 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_85 = { reinterpret_cast<intptr_t> (Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_86;
		L_86 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_85, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_87 = { reinterpret_cast<intptr_t> (UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_0_0_0_var) };
		Type_t * L_88;
		L_88 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_87, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_89 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_84, L_86, L_88, L_89, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_90 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache24_36();
		if (L_90)
		{
			goto IL_027a;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_91 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_91, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__14_m8844DF3E8F690EE2A74DB31140B137E68F430101_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache24_36(L_91);
	}

IL_027a:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_92 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache24_36();
		V_0 = L_92;
		RuntimeObject* L_93 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_94 = { reinterpret_cast<intptr_t> (String_t_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_95;
		L_95 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_94, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_96 = { reinterpret_cast<intptr_t> (Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_0_0_0_var) };
		Type_t * L_97;
		L_97 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_96, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_98 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_93, L_95, L_97, L_98, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_99 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache25_37();
		if (L_99)
		{
			goto IL_02b7;
		}
	}
	{
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_100 = (ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 *)il2cpp_codegen_object_new(ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8_il2cpp_TypeInfo_var);
		ImporterFunc__ctor_m0678B76261722DAD2D62008EF9A51BDB8666CE52(L_100, NULL, (intptr_t)((intptr_t)JsonMapper_U3CRegisterBaseImportersU3Em__15_m760CA241FE2514D9A58F3FCF07598EDB9FFB90F1_RuntimeMethod_var), /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->set_U3CU3Ef__amU24cache25_37(L_100);
	}

IL_02b7:
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_101 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_U3CU3Ef__amU24cache25_37();
		V_0 = L_101;
		RuntimeObject* L_102 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_base_importers_table_4();
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_103 = { reinterpret_cast<intptr_t> (String_t_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_104;
		L_104 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_103, /*hidden argument*/NULL);
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_105 = { reinterpret_cast<intptr_t> (DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_0_0_0_var) };
		Type_t * L_106;
		L_106 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_105, /*hidden argument*/NULL);
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_107 = V_0;
		JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85(L_102, L_104, L_106, L_107, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::RegisterImporter(System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>,System.Type,System.Type,LitJson.ImporterFunc)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_RegisterImporter_mBE69D357A60D6B25A777944D74B38E6282105C85 (RuntimeObject* ___table0, Type_t * ___json_type1, Type_t * ___value_type2, ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * ___importer3, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_mCC0512ACAC06274E4194177C1C4833679206FE22_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject* L_0 = ___table0;
		Type_t * L_1 = ___json_type1;
		NullCheck(L_0);
		bool L_2;
		L_2 = InterfaceFuncInvoker1< bool, Type_t * >::Invoke(4 /* System.Boolean System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::ContainsKey(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_0, L_1);
		if (L_2)
		{
			goto IL_0018;
		}
	}
	{
		RuntimeObject* L_3 = ___table0;
		Type_t * L_4 = ___json_type1;
		Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366 * L_5 = (Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366 *)il2cpp_codegen_object_new(Dictionary_2_tE5B6B55929DEC769601E6EEDB96F87A8609BC366_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_mCC0512ACAC06274E4194177C1C4833679206FE22(L_5, /*hidden argument*/Dictionary_2__ctor_mCC0512ACAC06274E4194177C1C4833679206FE22_RuntimeMethod_var);
		NullCheck(L_3);
		InterfaceActionInvoker2< Type_t *, RuntimeObject* >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::Add(!0,!1) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_3, L_4, L_5);
	}

IL_0018:
	{
		RuntimeObject* L_6 = ___table0;
		Type_t * L_7 = ___json_type1;
		NullCheck(L_6);
		RuntimeObject* L_8;
		L_8 = InterfaceFuncInvoker1< RuntimeObject*, Type_t * >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>>::get_Item(!0) */, IDictionary_2_t7EDF334838D0827DED7779EBBD9DD85793025EAE_il2cpp_TypeInfo_var, L_6, L_7);
		Type_t * L_9 = ___value_type2;
		ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * L_10 = ___importer3;
		NullCheck(L_8);
		InterfaceActionInvoker2< Type_t *, ImporterFunc_t8C590D4658CB44079B496A4FA5DE0A3BBE6956C8 * >::Invoke(1 /* System.Void System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>::set_Item(!0,!1) */, IDictionary_2_tD02267F45C4446427EE12C361B04B73BDFB58EE7_il2cpp_TypeInfo_var, L_8, L_9, L_10);
		return;
	}
}
// LitJson.IJsonWrapper LitJson.JsonMapper::ToWrapper(LitJson.WrapperFactory,LitJson.JsonReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMapper_ToWrapper_m32CFC811C5BAB75B7B4866EE0E6E0850B1BB4F04 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * ___factory0, JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * ___reader1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * L_0 = ___factory0;
		JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * L_1 = ___reader1;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_2;
		L_2 = JsonMapper_ReadValue_m8F5E053C63C8F70C4168639DF1EFB57206B58A53(L_0, L_1, /*hidden argument*/NULL);
		return L_2;
	}
}
// LitJson.IJsonWrapper LitJson.JsonMapper::<ReadSkip>m__0()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMapper_U3CReadSkipU3Em__0_mB555A57487195AE4FCC8C49BBCA58F0CA1008D51 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * L_0 = (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D *)il2cpp_codegen_object_new(JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D_il2cpp_TypeInfo_var);
		JsonMockWrapper__ctor_mF0BC32598EFF21335FA1DF26C79A905DDBF7E542(L_0, /*hidden argument*/NULL);
		return L_0;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__1(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__1_mB0DEC8D8C263BCDBAE481D83D8A8895305327F4D (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Convert_ToInt32_m16B237FA188F31A702DA81BB98674A35EF58AE55(((*(uint8_t*)((uint8_t*)UnBox(L_1, Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__2(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__2_mAD2A5B1CD0C17492AFEBE2CD9BAA1A0E96F76FE9 (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		String_t* L_2;
		L_2 = Convert_ToString_mE78FB58C17EA12F95381D5C746722C771BD0BFE7(((*(Il2CppChar*)((Il2CppChar*)UnBox(L_1, Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_m1B66F22EA6FE4E629B207CFC7B7901336E9FBF25(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__3(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__3_mCE13972B683CEE61934ECB9CC7B7B5B767531C1F (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_2 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_datetime_format_1();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		String_t* L_3;
		L_3 = Convert_ToString_mB3626028A47845ACEE96260B096C91EA42D227B7(((*(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405 *)((DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405 *)UnBox(L_1, DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_il2cpp_TypeInfo_var)))), L_2, /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_m1B66F22EA6FE4E629B207CFC7B7901336E9FBF25(L_0, L_3, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__4(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__4_mD6A09023FEF1A254D8E0313729C779A20C2727ED (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		NullCheck(L_0);
		JsonWriter_Write_m61E1976F0DB30946D00DE02BFF861938642A6E1A(L_0, ((*(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 *)((Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7 *)UnBox(L_1, Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__5(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__5_m9A2270249D74C186DD56FC9610678706072D8816 (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Convert_ToInt32_mCCBE073FF85D0B92F38BF63334A42DB5BABA66C4(((*(int8_t*)((int8_t*)UnBox(L_1, SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__6(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__6_m0C070454D904D6A622C4C1132A308133D62A370A (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int16_tD0F031114106263BB459DA1F099FF9F42691295A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Convert_ToInt32_m1E275A2122DD929BC92E25F5E0B72355EA6378DE(((*(int16_t*)((int16_t*)UnBox(L_1, Int16_tD0F031114106263BB459DA1F099FF9F42691295A_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__7(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__7_m17687F248C30A8AF8768A9309C9140D053D08427 (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Convert_ToInt32_mEE9189C38DB7737892F35EAE2FA183E918DC5C70(((*(uint16_t*)((uint16_t*)UnBox(L_1, UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__8(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__8_m2D792E71E0BC3277152ABAD7B52FDE839FA0FDED (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint64_t L_2;
		L_2 = Convert_ToUInt64_m7E663B2DD9A15D6F486B6C36A43751CBFC922CA4(((*(uint32_t*)((uint32_t*)UnBox(L_1, UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		NullCheck(L_0);
		JsonWriter_Write_m489D1A4CD7843FEEA4FB8261309D678E1496BB1E(L_0, L_2, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonMapper::<RegisterBaseExporters>m__9(System.Object,LitJson.JsonWriter)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMapper_U3CRegisterBaseExportersU3Em__9_m4E6090E2DEBA573771B1628CF1D6B779BF3CF2CB (RuntimeObject * ___obj0, JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * ___writer1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * L_0 = ___writer1;
		RuntimeObject * L_1 = ___obj0;
		NullCheck(L_0);
		JsonWriter_Write_m489D1A4CD7843FEEA4FB8261309D678E1496BB1E(L_0, ((*(uint64_t*)((uint64_t*)UnBox(L_1, UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		return;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__A(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__A_mB4C0049F979B51F8F25B65ACB79979CD43FF67CC (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint8_t L_1;
		L_1 = Convert_ToByte_m63C698D88485EB4CAACA12EDFA17B0F894B2A66C(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		uint8_t L_2 = L_1;
		RuntimeObject * L_3 = Box(Byte_t0111FAB8B8685667EDDAF77683F0D8F86B659056_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__B(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__B_mAFD66F7ADDD8C252572602DB13CC3D18952E8765 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint64_t L_1;
		L_1 = Convert_ToUInt64_m4E6CFEBFC620FD3705A52853CDAECC5F6AB5423F(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		uint64_t L_2 = L_1;
		RuntimeObject * L_3 = Box(UInt64_tEC57511B3E3CA2DBA1BEBD434C6983E31C943281_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__C(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__C_m2258F62106B3ECA74D937963D87D82E3CB1A5E57 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int8_t L_1;
		L_1 = Convert_ToSByte_m51258423AD29E21302EF937934744AFEAEAEA1F0(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		int8_t L_2 = L_1;
		RuntimeObject * L_3 = Box(SByte_t928712DD662DC29BA4FAAE8CE2230AFB23447F0B_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__D(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__D_m8A1D2547BC9020848F1177E8E0094CBC951A4772 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int16_tD0F031114106263BB459DA1F099FF9F42691295A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		int16_t L_1;
		L_1 = Convert_ToInt16_m541B626F2506C13399245670B33C0387F4C92241(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		int16_t L_2 = L_1;
		RuntimeObject * L_3 = Box(Int16_tD0F031114106263BB459DA1F099FF9F42691295A_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__E(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__E_m91064D8E6981A49A63BB66A64C3609D03B9E142D (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint16_t L_1;
		L_1 = Convert_ToUInt16_mD29FE8C80080BE4F1D7FA65A7589B9368150B3DC(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		uint16_t L_2 = L_1;
		RuntimeObject * L_3 = Box(UInt16_t894EA9D4FB7C799B244E7BBF2DF0EEEDBC77A8BD_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__F(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__F_mE6878BB0E72A4E2FEEC9E0DDF3C50CA48AB74949 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint32_t L_1;
		L_1 = Convert_ToUInt32_mA38C43C03B8030EFE234825FC0D23E8B081089C9(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		uint32_t L_2 = L_1;
		RuntimeObject * L_3 = Box(UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__10(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__10_m70147B09E8F334F4F0BBF04B7B47CC0787B9A844 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		float L_1;
		L_1 = Convert_ToSingle_m370686073463D041429EEBF663C144744BE79668(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		float L_2 = L_1;
		RuntimeObject * L_3 = Box(Single_tE07797BA3C98D4CA9B5A19413C19A76688AB899E_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__11(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__11_m7AFE8A9C87BEBA5B77BB6D36A906A62F4A099E2A (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		double L_1;
		L_1 = Convert_ToDouble_m71955B1BEF239B4ECC8868252DA082A38FD1E125(((*(int32_t*)((int32_t*)UnBox(L_0, Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		double L_2 = L_1;
		RuntimeObject * L_3 = Box(Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__12(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__12_m756D728F59C9BD12EA82A13B9AA5B11FD6E431F8 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  L_1;
		L_1 = Convert_ToDecimal_mD729925F249653EF8DA34909561747DB117A4644(((*(double*)((double*)UnBox(L_0, Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  L_2 = L_1;
		RuntimeObject * L_3 = Box(Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__13(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__13_mECBDCBE350CA6C67FED17E375E4BCDF375B431D9 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		uint32_t L_1;
		L_1 = Convert_ToUInt32_mD97A8501E8D2A539ADBD77E91629BADE142746E7(((*(int64_t*)((int64_t*)UnBox(L_0, Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var)))), /*hidden argument*/NULL);
		uint32_t L_2 = L_1;
		RuntimeObject * L_3 = Box(UInt32_tE60352A06233E4E69DD198BCC67142159F686B15_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__14(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__14_m8844DF3E8F690EE2A74DB31140B137E68F430101 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		Il2CppChar L_1;
		L_1 = Convert_ToChar_mC70BDA16401A56AA014B84C16035328E533B9AF1(((String_t*)CastclassSealed((RuntimeObject*)L_0, String_t_il2cpp_TypeInfo_var)), /*hidden argument*/NULL);
		Il2CppChar L_2 = L_1;
		RuntimeObject * L_3 = Box(Char_tFF60D8E7E89A20BE2294A003734341BD1DF43E14_il2cpp_TypeInfo_var, &L_2);
		return L_3;
	}
}
// System.Object LitJson.JsonMapper::<RegisterBaseImporters>m__15(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMapper_U3CRegisterBaseImportersU3Em__15_m760CA241FE2514D9A58F3FCF07598EDB9FFB90F1 (RuntimeObject * ___input0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		RuntimeObject * L_0 = ___input0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var);
		RuntimeObject* L_1 = ((JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_StaticFields*)il2cpp_codegen_static_fields_for(JsonMapper_t2E099EB7E3D85D34FC99003A20D5494C1B531DA5_il2cpp_TypeInfo_var))->get_datetime_format_1();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  L_2;
		L_2 = Convert_ToDateTime_m2FA19E10818EF340AF19191C7E01F2632FAF3B2D(((String_t*)CastclassSealed((RuntimeObject*)L_0, String_t_il2cpp_TypeInfo_var)), L_1, /*hidden argument*/NULL);
		DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405  L_3 = L_2;
		RuntimeObject * L_4 = Box(DateTime_tEAF2CD16E071DF5441F40822E4CFE880E5245405_il2cpp_TypeInfo_var, &L_3);
		return L_4;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.JsonMockWrapper::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper__ctor_mF0BC32598EFF21335FA1DF26C79A905DDBF7E542 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		return;
	}
}
// System.Boolean LitJson.JsonMockWrapper::System.Collections.IList.get_IsFixedSize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonMockWrapper_System_Collections_IList_get_IsFixedSize_mC3CA7AC07CFAD51BA07795E5686E724E95B27288 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.JsonMockWrapper::System.Collections.IList.get_IsReadOnly()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonMockWrapper_System_Collections_IList_get_IsReadOnly_mF86E0477546B7C71DDA7DF53408333A59A8A00E4 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return (bool)1;
	}
}
// System.Object LitJson.JsonMockWrapper::System.Collections.IList.get_Item(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMockWrapper_System_Collections_IList_get_Item_m799E683245D3B1ACBB95C2D4B831892477E18C84 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___index0, const RuntimeMethod* method)
{
	{
		return NULL;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IList.set_Item(System.Int32,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IList_set_Item_mA862B7ACB76D92DF137D67F7390AFA881BC7FC91 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___index0, RuntimeObject * ___value1, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Int32 LitJson.JsonMockWrapper::System.Collections.IList.Add(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JsonMockWrapper_System_Collections_IList_Add_m0CBFD4054A204B43A28447BA059556587662D318 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___value0, const RuntimeMethod* method)
{
	{
		return 0;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IList.Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IList_Clear_m89F726A3BBBF0BA7619AEC48C9A0A6D0FDF5CDBA (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean LitJson.JsonMockWrapper::System.Collections.IList.Contains(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonMockWrapper_System_Collections_IList_Contains_m58BFA441613F8ADF7F085C46B28377C42CD1DE7A (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___value0, const RuntimeMethod* method)
{
	{
		return (bool)0;
	}
}
// System.Int32 LitJson.JsonMockWrapper::System.Collections.IList.IndexOf(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JsonMockWrapper_System_Collections_IList_IndexOf_mEC5509F387117DAE771D204693C3D0F002AC60F4 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___value0, const RuntimeMethod* method)
{
	{
		return (-1);
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IList.Insert(System.Int32,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IList_Insert_m70DCBB86C1D9A2130E33C1237A061EA135DD42FB (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___i0, RuntimeObject * ___v1, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IList.Remove(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IList_Remove_m2D543942BB07DC310F783D20E8AAB7E6C43A7C4F (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___value0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IList.RemoveAt(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IList_RemoveAt_mF789F2DE614FBD709510B1B0681C1596525CABEB (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___index0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Int32 LitJson.JsonMockWrapper::System.Collections.ICollection.get_Count()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JsonMockWrapper_System_Collections_ICollection_get_Count_m34B54AB77BA5D2EFFDB7C969BFFC34D415D193B3 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return 0;
	}
}
// System.Boolean LitJson.JsonMockWrapper::System.Collections.ICollection.get_IsSynchronized()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonMockWrapper_System_Collections_ICollection_get_IsSynchronized_m34246E4EBAEF92F85710C7F86B2D3431CA4C3F44 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return (bool)0;
	}
}
// System.Object LitJson.JsonMockWrapper::System.Collections.ICollection.get_SyncRoot()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMockWrapper_System_Collections_ICollection_get_SyncRoot_mD5B2F79AC29D25FED1AA9D5C4C00F06D067E7349 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return NULL;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.ICollection.CopyTo(System.Array,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_ICollection_CopyTo_mD8E56B94684818E3AE251A38867C931C426C2A2C (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeArray * ___array0, int32_t ___index1, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Collections.IEnumerator LitJson.JsonMockWrapper::System.Collections.IEnumerable.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMockWrapper_System_Collections_IEnumerable_GetEnumerator_m5409F97809A33528D20D6630240D4944177171EB (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return (RuntimeObject*)NULL;
	}
}
// System.Object LitJson.JsonMockWrapper::System.Collections.IDictionary.get_Item(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonMockWrapper_System_Collections_IDictionary_get_Item_m10A5943CC1DF1F604C2AFFD92DD4A662A4B1028E (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___key0, const RuntimeMethod* method)
{
	{
		return NULL;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IDictionary.set_Item(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IDictionary_set_Item_m469075D2C48D4BADC18987EE4AB5D9E57C4BCF28 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___key0, RuntimeObject * ___value1, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::System.Collections.IDictionary.Add(System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_System_Collections_IDictionary_Add_m01F13449DF96CFD944A5F6B422FF123CF328DCE4 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___k0, RuntimeObject * ___v1, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Boolean LitJson.JsonMockWrapper::System.Collections.IDictionary.Contains(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonMockWrapper_System_Collections_IDictionary_Contains_m39526EECA06979C52A45B9D81AE070802A26F186 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, RuntimeObject * ___key0, const RuntimeMethod* method)
{
	{
		return (bool)0;
	}
}
// System.Collections.IDictionaryEnumerator LitJson.JsonMockWrapper::System.Collections.IDictionary.GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* JsonMockWrapper_System_Collections_IDictionary_GetEnumerator_m3FB8DBD670D0B6EDE8C336406AB440E4BB0FED4C (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, const RuntimeMethod* method)
{
	{
		return (RuntimeObject*)NULL;
	}
}
// System.Void LitJson.JsonMockWrapper::SetBoolean(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetBoolean_mD7ED73A30A783B5AFF21E80E1BC727C7D5D2D4C9 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, bool ___val0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::SetDouble(System.Double)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetDouble_mCDEB8B565B1EAF8834BF3D68C6BABFA00797D9AE (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, double ___val0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::SetInt(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetInt_m7EFF7D3DF42AD3AACAF3BF21C2F25A4DF8594F20 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___val0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::SetJsonType(LitJson.JsonType)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetJsonType_m863D10453A070B0B2D61861455292EECC3C48866 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int32_t ___type0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::SetLong(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetLong_m4C780CCFD32E8321202C8D7C176A68675630EA0F (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, int64_t ___val0, const RuntimeMethod* method)
{
	{
		return;
	}
}
// System.Void LitJson.JsonMockWrapper::SetString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonMockWrapper_SetString_m37F3715CE0C44BBDF61BF942BEE0AF2576059CB7 (JsonMockWrapper_tE1A57F5181295F7015574B9D1E8659485C4FBD2D * __this, String_t* ___val0, const RuntimeMethod* method)
{
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.JsonReader::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader__ctor_mD07D3DB96A236E65481A36ED93E128CE29AB8F8B (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, String_t* ___json_text0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringReader_t74E352C280EAC22C878867444978741F19E1F895_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		String_t* L_0 = ___json_text0;
		StringReader_t74E352C280EAC22C878867444978741F19E1F895 * L_1 = (StringReader_t74E352C280EAC22C878867444978741F19E1F895 *)il2cpp_codegen_object_new(StringReader_t74E352C280EAC22C878867444978741F19E1F895_il2cpp_TypeInfo_var);
		StringReader__ctor_m7CC29D8E83F4813395ACA9CF4F756B1BCE09A7EE(L_1, L_0, /*hidden argument*/NULL);
		JsonReader__ctor_mB8A487C91C27EFED21EE8DA20120209D683EE3A1(__this, L_1, (bool)1, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonReader::.ctor(System.IO.TextReader,System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader__ctor_mB8A487C91C27EFED21EE8DA20120209D683EE3A1 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader0, bool ___owned1, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_0 = ___reader0;
		if (L_0)
		{
			goto IL_0017;
		}
	}
	{
		ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB * L_1 = (ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_tFB5C4621957BC53A7D1B4FDD5C38B4D6E15DB8FB_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m81AB157B93BFE2FBFDB08B88F84B444293042F97(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECAC83771A00C701043A940F621CC1C765D30D31)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonReader__ctor_mB8A487C91C27EFED21EE8DA20120209D683EE3A1_RuntimeMethod_var)));
	}

IL_0017:
	{
		__this->set_parser_in_string_7((bool)0);
		__this->set_parser_return_8((bool)0);
		__this->set_read_started_9((bool)0);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_2 = (Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 *)il2cpp_codegen_object_new(Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55_il2cpp_TypeInfo_var);
		Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954(L_2, /*hidden argument*/Stack_1__ctor_m41EBD1EDB9A3AC64B4EE3B6AAC08868FF28DA954_RuntimeMethod_var);
		__this->set_automaton_stack_1(L_2);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_3 = __this->get_automaton_stack_1();
		NullCheck(L_3);
		Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3(L_3, ((int32_t)65553), /*hidden argument*/Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_4 = __this->get_automaton_stack_1();
		NullCheck(L_4);
		Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3(L_4, ((int32_t)65543), /*hidden argument*/Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_5 = ___reader0;
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_6 = (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 *)il2cpp_codegen_object_new(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		Lexer__ctor_m50D6A97A10714F0EF00AF108FF295EB018A15852(L_6, L_5, /*hidden argument*/NULL);
		__this->set_lexer_6(L_6);
		__this->set_end_of_input_5((bool)0);
		__this->set_end_of_json_4((bool)0);
		__this->set_skip_non_members_12((bool)1);
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_7 = ___reader0;
		__this->set_reader_10(L_7);
		bool L_8 = ___owned1;
		__this->set_reader_is_owned_11(L_8);
		return;
	}
}
// System.Void LitJson.JsonReader::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader__cctor_mA3037073A8D38059CD3505CCE210D803C668F438 (const RuntimeMethod* method)
{
	{
		JsonReader_PopulateParseTable_m1D1F4C1E3104784C1C23BF663D6A3E33C84CEA48(/*hidden argument*/NULL);
		return;
	}
}
// System.Boolean LitJson.JsonReader::get_SkipNonMembers()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonReader_get_SkipNonMembers_mEDC8203C6626C10C15C56850E1E1E9E113728D06 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_skip_non_members_12();
		return L_0;
	}
}
// LitJson.JsonToken LitJson.JsonReader::get_Token()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_token_14();
		return L_0;
	}
}
// System.Object LitJson.JsonReader::get_Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject * JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_token_value_13();
		return L_0;
	}
}
// System.Void LitJson.JsonReader::PopulateParseTable()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_PopulateParseTable_m1D1F4C1E3104784C1C23BF663D6A3E33C84CEA48 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m2EBF1ECBC92F80383944B79DCCDA176099E0BF78_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D0_0_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D1_1_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D2_2_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D3_3_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D4_4_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D5_5_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D6_6_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D7_7_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D8_8_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D9_9_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DA_10_FieldInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DB_11_FieldInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9 * L_0 = (Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9 *)il2cpp_codegen_object_new(Dictionary_2_tF15AAE882479CD2CDC37ED42D021B9745B61FFD9_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m2EBF1ECBC92F80383944B79DCCDA176099E0BF78(L_0, /*hidden argument*/Dictionary_2__ctor_m2EBF1ECBC92F80383944B79DCCDA176099E0BF78_RuntimeMethod_var);
		IL2CPP_RUNTIME_CLASS_INIT(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		((JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields*)il2cpp_codegen_static_fields_for(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var))->set_parse_table_0(L_0);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65548), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_1 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)2);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_2 = L_1;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)91));
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_3 = L_2;
		NullCheck(L_3);
		(L_3)->SetAt(static_cast<il2cpp_array_size_t>(1), (int32_t)((int32_t)65549));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65548), ((int32_t)91), L_3, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65549), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_4 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_5 = L_4;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_6 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D0_0_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_5, L_6, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)34), L_5, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_7 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_8 = L_7;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_9 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D1_1_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_8, L_9, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)91), L_8, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_10 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_11 = L_10;
		NullCheck(L_11);
		(L_11)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)93));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)93), L_11, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_12 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_13 = L_12;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_14 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D2_2_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_13, L_14, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)123), L_13, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_15 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_16 = L_15;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_17 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D3_3_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_16, L_17, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)65537), L_16, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_18 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_19 = L_18;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_20 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D4_4_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_19, L_20, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)65538), L_19, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_21 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_22 = L_21;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_23 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D5_5_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_22, L_23, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)65539), L_22, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_24 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_25 = L_24;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_26 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D6_6_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_25, L_26, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65549), ((int32_t)65540), L_25, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65544), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_27 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)2);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_28 = L_27;
		NullCheck(L_28);
		(L_28)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)123));
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_29 = L_28;
		NullCheck(L_29);
		(L_29)->SetAt(static_cast<il2cpp_array_size_t>(1), (int32_t)((int32_t)65545));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65544), ((int32_t)123), L_29, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65545), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_30 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_31 = L_30;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_32 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D7_7_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_31, L_32, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65545), ((int32_t)34), L_31, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_33 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_34 = L_33;
		NullCheck(L_34);
		(L_34)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)125));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65545), ((int32_t)125), L_34, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65546), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_35 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_36 = L_35;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_37 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D8_8_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_36, L_37, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65546), ((int32_t)34), L_36, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65547), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_38 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_39 = L_38;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_40 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2D9_9_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_39, L_40, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65547), ((int32_t)44), L_39, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_41 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_42 = L_41;
		NullCheck(L_42);
		(L_42)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65554));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65547), ((int32_t)125), L_42, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65552), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_43 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_44 = L_43;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_45 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DA_10_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_44, L_45, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65552), ((int32_t)34), L_44, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65543), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_46 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_47 = L_46;
		NullCheck(L_47);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65548));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65543), ((int32_t)91), L_47, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_48 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_49 = L_48;
		NullCheck(L_49);
		(L_49)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65544));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65543), ((int32_t)123), L_49, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65550), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_50 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_51 = L_50;
		NullCheck(L_51);
		(L_51)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65552));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)34), L_51, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_52 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_53 = L_52;
		NullCheck(L_53);
		(L_53)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65548));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)91), L_53, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_54 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_55 = L_54;
		NullCheck(L_55);
		(L_55)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65544));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)123), L_55, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_56 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_57 = L_56;
		NullCheck(L_57);
		(L_57)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65537));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)65537), L_57, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_58 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_59 = L_58;
		NullCheck(L_59);
		(L_59)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65538));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)65538), L_59, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_60 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_61 = L_60;
		NullCheck(L_61);
		(L_61)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65539));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)65539), L_61, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_62 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_63 = L_62;
		NullCheck(L_63);
		(L_63)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65540));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65550), ((int32_t)65540), L_63, /*hidden argument*/NULL);
		JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0(((int32_t)65551), /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_64 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)3);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_65 = L_64;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_66 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DB_11_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_65, L_66, /*hidden argument*/NULL);
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65551), ((int32_t)44), L_65, /*hidden argument*/NULL);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_67 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)1);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_68 = L_67;
		NullCheck(L_68);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(0), (int32_t)((int32_t)65554));
		JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF(((int32_t)65551), ((int32_t)93), L_68, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonReader::TableAddCol(LitJson.ParserToken,System.Int32,System.Int32[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_TableAddCol_m01E73AC0C505135267F8860A56F7A3454F0372EF (int32_t ___row0, int32_t ___col1, Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* ___symbols2, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t15C4AE6FA28CC96AF7D1E9949947C8A7AA64B92C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields*)il2cpp_codegen_static_fields_for(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var))->get_parse_table_0();
		int32_t L_1 = ___row0;
		NullCheck(L_0);
		RuntimeObject* L_2;
		L_2 = InterfaceFuncInvoker1< RuntimeObject*, int32_t >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>::get_Item(!0) */, IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var, L_0, L_1);
		int32_t L_3 = ___col1;
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_4 = ___symbols2;
		NullCheck(L_2);
		InterfaceActionInvoker2< int32_t, Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>::Add(!0,!1) */, IDictionary_2_t15C4AE6FA28CC96AF7D1E9949947C8A7AA64B92C_il2cpp_TypeInfo_var, L_2, L_3, L_4);
		return;
	}
}
// System.Void LitJson.JsonReader::TableAddRow(LitJson.ParserToken)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_TableAddRow_m83D0A47CB4CD1294FB951B72AF0A5A9C8CFDD0D0 (int32_t ___rule0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m0042AB3E1A64BB363620361BBE7585680D722E16_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		IL2CPP_RUNTIME_CLASS_INIT(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		RuntimeObject* L_0 = ((JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields*)il2cpp_codegen_static_fields_for(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var))->get_parse_table_0();
		int32_t L_1 = ___rule0;
		Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4 * L_2 = (Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4 *)il2cpp_codegen_object_new(Dictionary_2_t8525C1D9F5FB98BBDD9FCEE0F794F993946465C4_il2cpp_TypeInfo_var);
		Dictionary_2__ctor_m0042AB3E1A64BB363620361BBE7585680D722E16(L_2, /*hidden argument*/Dictionary_2__ctor_m0042AB3E1A64BB363620361BBE7585680D722E16_RuntimeMethod_var);
		NullCheck(L_0);
		InterfaceActionInvoker2< int32_t, RuntimeObject* >::Invoke(5 /* System.Void System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>::Add(!0,!1) */, IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var, L_0, L_1, L_2);
		return;
	}
}
// System.Void LitJson.JsonReader::ProcessNumber(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_ProcessNumber_m7EBA5E500D77BDECDD2DAF2B5C1B626904CB76CD (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, String_t* ___number0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	double V_0 = 0.0;
	int32_t V_1 = 0;
	int64_t V_2 = 0;
	{
		String_t* L_0 = ___number0;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = String_IndexOf_mEE2D2F738175E3FF05580366D6226DBD673CA2BE(L_0, ((int32_t)46), /*hidden argument*/NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)(-1)))))
		{
			goto IL_002a;
		}
	}
	{
		String_t* L_2 = ___number0;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = String_IndexOf_mEE2D2F738175E3FF05580366D6226DBD673CA2BE(L_2, ((int32_t)101), /*hidden argument*/NULL);
		if ((!(((uint32_t)L_3) == ((uint32_t)(-1)))))
		{
			goto IL_002a;
		}
	}
	{
		String_t* L_4 = ___number0;
		NullCheck(L_4);
		int32_t L_5;
		L_5 = String_IndexOf_mEE2D2F738175E3FF05580366D6226DBD673CA2BE(L_4, ((int32_t)69), /*hidden argument*/NULL);
		if ((((int32_t)L_5) == ((int32_t)(-1))))
		{
			goto IL_004b;
		}
	}

IL_002a:
	{
		String_t* L_6 = ___number0;
		IL2CPP_RUNTIME_CLASS_INIT(Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var);
		bool L_7;
		L_7 = Double_TryParse_m9152D976CDFE0B30C7E251DDD04EAD6BBD0800B0(L_6, (double*)(&V_0), /*hidden argument*/NULL);
		if (!L_7)
		{
			goto IL_004b;
		}
	}
	{
		__this->set_token_14(8);
		double L_8 = V_0;
		double L_9 = L_8;
		RuntimeObject * L_10 = Box(Double_t42821932CB52DE2057E685D0E1AF3DE5033D2181_il2cpp_TypeInfo_var, &L_9);
		__this->set_token_value_13(L_10);
		return;
	}

IL_004b:
	{
		String_t* L_11 = ___number0;
		bool L_12;
		L_12 = Int32_TryParse_m748B8DB1D0C9D25C3D1812D7887411C4AFC1DDC2(L_11, (int32_t*)(&V_1), /*hidden argument*/NULL);
		if (!L_12)
		{
			goto IL_006c;
		}
	}
	{
		__this->set_token_14(6);
		int32_t L_13 = V_1;
		int32_t L_14 = L_13;
		RuntimeObject * L_15 = Box(Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var, &L_14);
		__this->set_token_value_13(L_15);
		return;
	}

IL_006c:
	{
		String_t* L_16 = ___number0;
		bool L_17;
		L_17 = Int64_TryParse_m6EA988890D7F9954EA49A7227E60B3C674930650(L_16, (int64_t*)(&V_2), /*hidden argument*/NULL);
		if (!L_17)
		{
			goto IL_008d;
		}
	}
	{
		__this->set_token_14(7);
		int64_t L_18 = V_2;
		int64_t L_19 = L_18;
		RuntimeObject * L_20 = Box(Int64_t378EE0D608BD3107E77238E85F30D2BBD46981F3_il2cpp_TypeInfo_var, &L_19);
		__this->set_token_value_13(L_20);
		return;
	}

IL_008d:
	{
		__this->set_token_14(6);
		int32_t L_21 = 0;
		RuntimeObject * L_22 = Box(Int32_tFDE5F8CD43D10453F6A2E0C77FE48C6CC7009046_il2cpp_TypeInfo_var, &L_21);
		__this->set_token_value_13(L_22);
		return;
	}
}
// System.Void LitJson.JsonReader::ProcessSymbol()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_ProcessSymbol_m237C957EB14C17C4D3FAAD6E8A503F9EE990CEFD (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)91)))))
		{
			goto IL_0020;
		}
	}
	{
		__this->set_token_14(4);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0020:
	{
		int32_t L_1 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_1) == ((uint32_t)((int32_t)93)))))
		{
			goto IL_0040;
		}
	}
	{
		__this->set_token_14(5);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0040:
	{
		int32_t L_2 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_2) == ((uint32_t)((int32_t)123)))))
		{
			goto IL_0060;
		}
	}
	{
		__this->set_token_14(1);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0060:
	{
		int32_t L_3 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_3) == ((uint32_t)((int32_t)125)))))
		{
			goto IL_0080;
		}
	}
	{
		__this->set_token_14(3);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0080:
	{
		int32_t L_4 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_4) == ((uint32_t)((int32_t)34)))))
		{
			goto IL_00ca;
		}
	}
	{
		bool L_5 = __this->get_parser_in_string_7();
		if (!L_5)
		{
			goto IL_00ab;
		}
	}
	{
		__this->set_parser_in_string_7((bool)0);
		__this->set_parser_return_8((bool)1);
		goto IL_00c5;
	}

IL_00ab:
	{
		int32_t L_6 = __this->get_token_14();
		if (L_6)
		{
			goto IL_00be;
		}
	}
	{
		__this->set_token_14(((int32_t)9));
	}

IL_00be:
	{
		__this->set_parser_in_string_7((bool)1);
	}

IL_00c5:
	{
		goto IL_01b8;
	}

IL_00ca:
	{
		int32_t L_7 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_7) == ((uint32_t)((int32_t)65541)))))
		{
			goto IL_00f0;
		}
	}
	{
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_8 = __this->get_lexer_6();
		NullCheck(L_8);
		String_t* L_9;
		L_9 = Lexer_get_StringValue_m785A5CBC80F0C0B2A7BB1E1BC262C501D20F5543_inline(L_8, /*hidden argument*/NULL);
		__this->set_token_value_13(L_9);
		goto IL_01b8;
	}

IL_00f0:
	{
		int32_t L_10 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_10) == ((uint32_t)((int32_t)65539)))))
		{
			goto IL_0120;
		}
	}
	{
		__this->set_token_14(((int32_t)10));
		bool L_11 = ((bool)0);
		RuntimeObject * L_12 = Box(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var, &L_11);
		__this->set_token_value_13(L_12);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0120:
	{
		int32_t L_13 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_13) == ((uint32_t)((int32_t)65540)))))
		{
			goto IL_0144;
		}
	}
	{
		__this->set_token_14(((int32_t)11));
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0144:
	{
		int32_t L_14 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_14) == ((uint32_t)((int32_t)65537)))))
		{
			goto IL_0171;
		}
	}
	{
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = __this->get_lexer_6();
		NullCheck(L_15);
		String_t* L_16;
		L_16 = Lexer_get_StringValue_m785A5CBC80F0C0B2A7BB1E1BC262C501D20F5543_inline(L_15, /*hidden argument*/NULL);
		JsonReader_ProcessNumber_m7EBA5E500D77BDECDD2DAF2B5C1B626904CB76CD(__this, L_16, /*hidden argument*/NULL);
		__this->set_parser_return_8((bool)1);
		goto IL_01b8;
	}

IL_0171:
	{
		int32_t L_17 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_17) == ((uint32_t)((int32_t)65546)))))
		{
			goto IL_018d;
		}
	}
	{
		__this->set_token_14(2);
		goto IL_01b8;
	}

IL_018d:
	{
		int32_t L_18 = __this->get_current_symbol_3();
		if ((!(((uint32_t)L_18) == ((uint32_t)((int32_t)65538)))))
		{
			goto IL_01b8;
		}
	}
	{
		__this->set_token_14(((int32_t)10));
		bool L_19 = ((bool)1);
		RuntimeObject * L_20 = Box(Boolean_t07D1E3F34E4813023D64F584DFF7B34C9D922F37_il2cpp_TypeInfo_var, &L_19);
		__this->set_token_value_13(L_20);
		__this->set_parser_return_8((bool)1);
	}

IL_01b8:
	{
		return;
	}
}
// System.Boolean LitJson.JsonReader::ReadToken()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonReader_ReadToken_m8147BAB0EDBEAB4D399E6C737875AF509544A03E (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_end_of_input_5();
		if (!L_0)
		{
			goto IL_000d;
		}
	}
	{
		return (bool)0;
	}

IL_000d:
	{
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = __this->get_lexer_6();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_NextToken_m3B975BE5BFC71722DEEED5DA1BDBFF93ABDBDCAE(L_1, /*hidden argument*/NULL);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_3 = __this->get_lexer_6();
		NullCheck(L_3);
		bool L_4;
		L_4 = Lexer_get_EndOfInput_m784B9BF5FECF143879FF2EDCF6F152B35437F5C0_inline(L_3, /*hidden argument*/NULL);
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		JsonReader_Close_m803F93A06336DB27263BB2ABF265774D83D2E3C5(__this, /*hidden argument*/NULL);
		return (bool)0;
	}

IL_0031:
	{
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_5 = __this->get_lexer_6();
		NullCheck(L_5);
		int32_t L_6;
		L_6 = Lexer_get_Token_mB823C85371836C17C7C22FDC80088BBDE9E9D51D_inline(L_5, /*hidden argument*/NULL);
		__this->set_current_input_2(L_6);
		return (bool)1;
	}
}
// System.Void LitJson.JsonReader::Close()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonReader_Close_m803F93A06336DB27263BB2ABF265774D83D2E3C5 (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_end_of_input_5();
		if (!L_0)
		{
			goto IL_000c;
		}
	}
	{
		return;
	}

IL_000c:
	{
		__this->set_end_of_input_5((bool)1);
		__this->set_end_of_json_4((bool)1);
		bool L_1 = __this->get_reader_is_owned_11();
		if (!L_1)
		{
			goto IL_0030;
		}
	}
	{
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_2 = __this->get_reader_10();
		NullCheck(L_2);
		VirtActionInvoker0::Invoke(7 /* System.Void System.IO.TextReader::Close() */, L_2);
	}

IL_0030:
	{
		__this->set_reader_10((TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F *)NULL);
		return;
	}
}
// System.Boolean LitJson.JsonReader::Read()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t15C4AE6FA28CC96AF7D1E9949947C8A7AA64B92C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* V_0 = NULL;
	KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952 * V_1 = NULL;
	int32_t V_2 = 0;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	il2cpp::utils::ExceptionSupportStack<int32_t, 2> __leave_targets;
	{
		bool L_0 = __this->get_end_of_input_5();
		if (!L_0)
		{
			goto IL_000d;
		}
	}
	{
		return (bool)0;
	}

IL_000d:
	{
		bool L_1 = __this->get_end_of_json_4();
		if (!L_1)
		{
			goto IL_004a;
		}
	}
	{
		__this->set_end_of_json_4((bool)0);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_2 = __this->get_automaton_stack_1();
		NullCheck(L_2);
		Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D(L_2, /*hidden argument*/Stack_1_Clear_m65385AD770CB3137B6B0638B1C8B3F135A5E277D_RuntimeMethod_var);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_3 = __this->get_automaton_stack_1();
		NullCheck(L_3);
		Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3(L_3, ((int32_t)65553), /*hidden argument*/Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_4 = __this->get_automaton_stack_1();
		NullCheck(L_4);
		Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3(L_4, ((int32_t)65543), /*hidden argument*/Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
	}

IL_004a:
	{
		__this->set_parser_in_string_7((bool)0);
		__this->set_parser_return_8((bool)0);
		__this->set_token_14(0);
		__this->set_token_value_13(NULL);
		bool L_5 = __this->get_read_started_9();
		if (L_5)
		{
			goto IL_0085;
		}
	}
	{
		__this->set_read_started_9((bool)1);
		bool L_6;
		L_6 = JsonReader_ReadToken_m8147BAB0EDBEAB4D399E6C737875AF509544A03E(__this, /*hidden argument*/NULL);
		if (L_6)
		{
			goto IL_0085;
		}
	}
	{
		return (bool)0;
	}

IL_0085:
	{
		bool L_7 = __this->get_parser_return_8();
		if (!L_7)
		{
			goto IL_00ae;
		}
	}
	{
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_8 = __this->get_automaton_stack_1();
		NullCheck(L_8);
		int32_t L_9;
		L_9 = Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B(L_8, /*hidden argument*/Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_RuntimeMethod_var);
		if ((!(((uint32_t)L_9) == ((uint32_t)((int32_t)65553)))))
		{
			goto IL_00ac;
		}
	}
	{
		__this->set_end_of_json_4((bool)1);
	}

IL_00ac:
	{
		return (bool)1;
	}

IL_00ae:
	{
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_10 = __this->get_automaton_stack_1();
		NullCheck(L_10);
		int32_t L_11;
		L_11 = Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C(L_10, /*hidden argument*/Stack_1_Pop_m975CA51F3A72228535A3AE9FE726481EF9E0B76C_RuntimeMethod_var);
		__this->set_current_symbol_3(L_11);
		JsonReader_ProcessSymbol_m237C957EB14C17C4D3FAAD6E8A503F9EE990CEFD(__this, /*hidden argument*/NULL);
		int32_t L_12 = __this->get_current_symbol_3();
		int32_t L_13 = __this->get_current_input_2();
		if ((!(((uint32_t)L_12) == ((uint32_t)L_13))))
		{
			goto IL_0115;
		}
	}
	{
		bool L_14;
		L_14 = JsonReader_ReadToken_m8147BAB0EDBEAB4D399E6C737875AF509544A03E(__this, /*hidden argument*/NULL);
		if (L_14)
		{
			goto IL_0110;
		}
	}
	{
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_15 = __this->get_automaton_stack_1();
		NullCheck(L_15);
		int32_t L_16;
		L_16 = Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B(L_15, /*hidden argument*/Stack_1_Peek_m5677D80CE72817F059E7035EDC45E04FB2DB057B_RuntimeMethod_var);
		if ((((int32_t)L_16) == ((int32_t)((int32_t)65553))))
		{
			goto IL_0101;
		}
	}
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_17 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_17, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7B6EE056E549534162451A09C7F0AFAC372DBD06)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_17, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F_RuntimeMethod_var)));
	}

IL_0101:
	{
		bool L_18 = __this->get_parser_return_8();
		if (!L_18)
		{
			goto IL_010e;
		}
	}
	{
		return (bool)1;
	}

IL_010e:
	{
		return (bool)0;
	}

IL_0110:
	{
		goto IL_0085;
	}

IL_0115:
	try
	{ // begin try (depth: 1)
		IL2CPP_RUNTIME_CLASS_INIT(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var);
		RuntimeObject* L_19 = ((JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_StaticFields*)il2cpp_codegen_static_fields_for(JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842_il2cpp_TypeInfo_var))->get_parse_table_0();
		int32_t L_20 = __this->get_current_symbol_3();
		NullCheck(L_19);
		RuntimeObject* L_21;
		L_21 = InterfaceFuncInvoker1< RuntimeObject*, int32_t >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>>::get_Item(!0) */, IDictionary_2_t9761D347AC3B18ED56235F4DC19AAEABDBA24999_il2cpp_TypeInfo_var, L_19, L_20);
		int32_t L_22 = __this->get_current_input_2();
		NullCheck(L_21);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_23;
		L_23 = InterfaceFuncInvoker1< Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*, int32_t >::Invoke(0 /* !1 System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>::get_Item(!0) */, IDictionary_2_t15C4AE6FA28CC96AF7D1E9949947C8A7AA64B92C_il2cpp_TypeInfo_var, L_21, L_22);
		V_0 = L_23;
		goto IL_0149;
	} // end try (depth: 1)
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0136;
		}
		throw e;
	}

CATCH_0136:
	{ // begin catch(System.Collections.Generic.KeyNotFoundException)
		{
			V_1 = ((KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952 *)IL2CPP_GET_ACTIVE_EXCEPTION(KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952 *));
			int32_t L_24 = __this->get_current_input_2();
			KeyNotFoundException_t0A3BE653F7FA27DEA1C91C2FB3DAA6C8D0CBB952 * L_25 = V_1;
			JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_26 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
			JsonException__ctor_m2768287837A99924921999BFA4B02B4F8C3D95FD(L_26, L_24, L_25, /*hidden argument*/NULL);
			IL2CPP_RAISE_MANAGED_EXCEPTION(L_26, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonReader_Read_m4299A8B09D5371ECE732BDF4D89536928998025F_RuntimeMethod_var)));
		}

IL_0144:
		{
			IL2CPP_POP_ACTIVE_EXCEPTION();
			goto IL_0149;
		}
	} // end catch (depth: 1)

IL_0149:
	{
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_27 = V_0;
		NullCheck(L_27);
		int32_t L_28 = 0;
		int32_t L_29 = (L_27)->GetAt(static_cast<il2cpp_array_size_t>(L_28));
		if ((!(((uint32_t)L_29) == ((uint32_t)((int32_t)65554)))))
		{
			goto IL_015b;
		}
	}
	{
		goto IL_0085;
	}

IL_015b:
	{
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_30 = V_0;
		NullCheck(L_30);
		V_2 = ((int32_t)il2cpp_codegen_subtract((int32_t)((int32_t)((int32_t)(((RuntimeArray*)L_30)->max_length))), (int32_t)1));
		goto IL_0178;
	}

IL_0166:
	{
		Stack_1_tC6C298385D16F10F391B84280D21FE059A45CC55 * L_31 = __this->get_automaton_stack_1();
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_32 = V_0;
		int32_t L_33 = V_2;
		NullCheck(L_32);
		int32_t L_34 = L_33;
		int32_t L_35 = (L_32)->GetAt(static_cast<il2cpp_array_size_t>(L_34));
		NullCheck(L_31);
		Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3(L_31, L_35, /*hidden argument*/Stack_1_Push_mB57657F2527B7C25AB60EB9BBD09C7B42B14F3C3_RuntimeMethod_var);
		int32_t L_36 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_36, (int32_t)1));
	}

IL_0178:
	{
		int32_t L_37 = V_2;
		if ((((int32_t)L_37) >= ((int32_t)0)))
		{
			goto IL_0166;
		}
	}
	{
		goto IL_0085;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.JsonWriter::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter__ctor_mD0CDE77E36A8419418854DA23AF59593B7F049EC (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringBuilder_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		StringBuilder_t * L_0 = (StringBuilder_t *)il2cpp_codegen_object_new(StringBuilder_t_il2cpp_TypeInfo_var);
		StringBuilder__ctor_m5A81DE19E748F748E19FF13FB6FFD2547F9212D9(L_0, /*hidden argument*/NULL);
		__this->set_inst_string_builder_7(L_0);
		StringBuilder_t * L_1 = __this->get_inst_string_builder_7();
		StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839 * L_2 = (StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839 *)il2cpp_codegen_object_new(StringWriter_t7BEF6B06B35BC25817D8BE28593FB52F0525B839_il2cpp_TypeInfo_var);
		StringWriter__ctor_mCA0BB9FBAEDB78DF47C385E534F1EB38F6334F66(L_2, L_1, /*hidden argument*/NULL);
		__this->set_writer_10(L_2);
		JsonWriter_Init_m6998C0F3E9DDFBA9B0FDD5F4253BAEE47848919C(__this, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonWriter::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter__cctor_mB3AD839FF63CE7C1D8A3DFDE9552C490FB565EE4 (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * L_0;
		L_0 = NumberFormatInfo_get_InvariantInfo_m286BBD095BFCA546BD2CD67E856D1A205436C03F(/*hidden argument*/NULL);
		((JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields*)il2cpp_codegen_static_fields_for(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var))->set_number_format_0(L_0);
		return;
	}
}
// System.Void LitJson.JsonWriter::DoValidation(LitJson.Condition)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, int32_t ___cond0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_0 = __this->get_context_1();
		NullCheck(L_0);
		bool L_1 = L_0->get_ExpectingValue_3();
		if (L_1)
		{
			goto IL_0023;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_2 = __this->get_context_1();
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_3 = L_2;
		NullCheck(L_3);
		int32_t L_4 = L_3->get_Count_0();
		NullCheck(L_3);
		L_3->set_Count_0(((int32_t)il2cpp_codegen_add((int32_t)L_4, (int32_t)1)));
	}

IL_0023:
	{
		bool L_5 = __this->get_validate_9();
		if (L_5)
		{
			goto IL_002f;
		}
	}
	{
		return;
	}

IL_002f:
	{
		bool L_6 = __this->get_has_reached_end_3();
		if (!L_6)
		{
			goto IL_0045;
		}
	}
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_7 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral8E284AA45C643AAA8D3553AA7AB6A1C3BC3E32D1)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_0045:
	{
		int32_t L_8 = ___cond0;
		V_0 = L_8;
		int32_t L_9 = V_0;
		switch (L_9)
		{
			case 0:
			{
				goto IL_0066;
			}
			case 1:
			{
				goto IL_0086;
			}
			case 2:
			{
				goto IL_00b6;
			}
			case 3:
			{
				goto IL_00e6;
			}
			case 4:
			{
				goto IL_0116;
			}
		}
	}
	{
		goto IL_0156;
	}

IL_0066:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_10 = __this->get_context_1();
		NullCheck(L_10);
		bool L_11 = L_10->get_InArray_1();
		if (L_11)
		{
			goto IL_0081;
		}
	}
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_12 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_12, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral057118C49B28F31FA4955B194753088DDCD94999)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_12, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_0081:
	{
		goto IL_0156;
	}

IL_0086:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_13 = __this->get_context_1();
		NullCheck(L_13);
		bool L_14 = L_13->get_InObject_2();
		if (!L_14)
		{
			goto IL_00a6;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_15 = __this->get_context_1();
		NullCheck(L_15);
		bool L_16 = L_15->get_ExpectingValue_3();
		if (!L_16)
		{
			goto IL_00b1;
		}
	}

IL_00a6:
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_17 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_17, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralCEE7535349ADB76DD55B08451D311FC3CF06A19C)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_17, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_00b1:
	{
		goto IL_0156;
	}

IL_00b6:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_18 = __this->get_context_1();
		NullCheck(L_18);
		bool L_19 = L_18->get_InObject_2();
		if (!L_19)
		{
			goto IL_00e1;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_20 = __this->get_context_1();
		NullCheck(L_20);
		bool L_21 = L_20->get_ExpectingValue_3();
		if (L_21)
		{
			goto IL_00e1;
		}
	}
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_22 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_22, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralCDA723AA4DBB226A906416AA9BF1C2D4CEC53C89)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_22, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_00e1:
	{
		goto IL_0156;
	}

IL_00e6:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_23 = __this->get_context_1();
		NullCheck(L_23);
		bool L_24 = L_23->get_InObject_2();
		if (!L_24)
		{
			goto IL_0106;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_25 = __this->get_context_1();
		NullCheck(L_25);
		bool L_26 = L_25->get_ExpectingValue_3();
		if (!L_26)
		{
			goto IL_0111;
		}
	}

IL_0106:
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_27 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_27, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral84BE6DF7F5E86A94476E7ED44C8A9ACA10E6236A)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_27, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_0111:
	{
		goto IL_0156;
	}

IL_0116:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_28 = __this->get_context_1();
		NullCheck(L_28);
		bool L_29 = L_28->get_InArray_1();
		if (L_29)
		{
			goto IL_0151;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_30 = __this->get_context_1();
		NullCheck(L_30);
		bool L_31 = L_30->get_InObject_2();
		if (!L_31)
		{
			goto IL_0146;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_32 = __this->get_context_1();
		NullCheck(L_32);
		bool L_33 = L_32->get_ExpectingValue_3();
		if (L_33)
		{
			goto IL_0151;
		}
	}

IL_0146:
	{
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_34 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_mA27F090AAC18C82853F4476D21DD89D72024EB6B(L_34, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC63496F78F80F09E4841EF5CD0DA8DAF7028FB4B)), /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_34, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD_RuntimeMethod_var)));
	}

IL_0151:
	{
		goto IL_0156;
	}

IL_0156:
	{
		return;
	}
}
// System.Void LitJson.JsonWriter::Init()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Init_m6998C0F3E9DDFBA9B0FDD5F4253BAEE47848919C (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Push_mF119AF556474C2158D89DA8A859C9CCB5D90EB20_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1__ctor_m5A99F851672747AB4E09228DE7427199BD499125_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		__this->set_has_reached_end_3((bool)0);
		CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* L_0 = (CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34*)(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34*)SZArrayNew(CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34_il2cpp_TypeInfo_var, (uint32_t)4);
		__this->set_hex_seq_4(L_0);
		__this->set_indentation_5(0);
		__this->set_indent_value_6(4);
		__this->set_pretty_print_8((bool)0);
		__this->set_validate_9((bool)1);
		Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * L_1 = (Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE *)il2cpp_codegen_object_new(Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE_il2cpp_TypeInfo_var);
		Stack_1__ctor_m5A99F851672747AB4E09228DE7427199BD499125(L_1, /*hidden argument*/Stack_1__ctor_m5A99F851672747AB4E09228DE7427199BD499125_RuntimeMethod_var);
		__this->set_ctx_stack_2(L_1);
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_2 = (WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 *)il2cpp_codegen_object_new(WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6_il2cpp_TypeInfo_var);
		WriterContext__ctor_m3C1DE58C4C6B33CA47203EC5B548F7AC22F97020(L_2, /*hidden argument*/NULL);
		__this->set_context_1(L_2);
		Stack_1_t35E540BF767595D833EC3C3A2DA94FC3E499B7BE * L_3 = __this->get_ctx_stack_2();
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_4 = __this->get_context_1();
		NullCheck(L_3);
		Stack_1_Push_mF119AF556474C2158D89DA8A859C9CCB5D90EB20(L_3, L_4, /*hidden argument*/Stack_1_Push_mF119AF556474C2158D89DA8A859C9CCB5D90EB20_RuntimeMethod_var);
		return;
	}
}
// System.Void LitJson.JsonWriter::IntToHex(System.Int32,System.Char[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_IntToHex_m8A2EF16F39D539247D41375975D92E4B9BC087F8 (int32_t ___n0, CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* ___hex1, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		V_1 = 0;
		goto IL_0039;
	}

IL_0007:
	{
		int32_t L_0 = ___n0;
		V_0 = ((int32_t)((int32_t)L_0%(int32_t)((int32_t)16)));
		int32_t L_1 = V_0;
		if ((((int32_t)L_1) >= ((int32_t)((int32_t)10))))
		{
			goto IL_0023;
		}
	}
	{
		CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* L_2 = ___hex1;
		int32_t L_3 = V_1;
		int32_t L_4 = V_0;
		NullCheck(L_2);
		(L_2)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_subtract((int32_t)3, (int32_t)L_3))), (Il2CppChar)((int32_t)((uint16_t)((int32_t)il2cpp_codegen_add((int32_t)((int32_t)48), (int32_t)L_4)))));
		goto IL_0030;
	}

IL_0023:
	{
		CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* L_5 = ___hex1;
		int32_t L_6 = V_1;
		int32_t L_7 = V_0;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_subtract((int32_t)3, (int32_t)L_6))), (Il2CppChar)((int32_t)((uint16_t)((int32_t)il2cpp_codegen_add((int32_t)((int32_t)65), (int32_t)((int32_t)il2cpp_codegen_subtract((int32_t)L_7, (int32_t)((int32_t)10))))))));
	}

IL_0030:
	{
		int32_t L_8 = ___n0;
		___n0 = ((int32_t)((int32_t)L_8>>(int32_t)4));
		int32_t L_9 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_9, (int32_t)1));
	}

IL_0039:
	{
		int32_t L_10 = V_1;
		if ((((int32_t)L_10) < ((int32_t)4)))
		{
			goto IL_0007;
		}
	}
	{
		return;
	}
}
// System.Void LitJson.JsonWriter::Put(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		bool L_0 = __this->get_pretty_print_8();
		if (!L_0)
		{
			goto IL_003f;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_1 = __this->get_context_1();
		NullCheck(L_1);
		bool L_2 = L_1->get_ExpectingValue_3();
		if (L_2)
		{
			goto IL_003f;
		}
	}
	{
		V_0 = 0;
		goto IL_0033;
	}

IL_0022:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_3 = __this->get_writer_10();
		NullCheck(L_3);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_3, ((int32_t)32));
		int32_t L_4 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_4, (int32_t)1));
	}

IL_0033:
	{
		int32_t L_5 = V_0;
		int32_t L_6 = __this->get_indentation_5();
		if ((((int32_t)L_5) < ((int32_t)L_6)))
		{
			goto IL_0022;
		}
	}

IL_003f:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_7 = __this->get_writer_10();
		String_t* L_8 = ___str0;
		NullCheck(L_7);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_7, L_8);
		return;
	}
}
// System.Void LitJson.JsonWriter::PutNewline()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method)
{
	{
		JsonWriter_PutNewline_m8A3AD1600E418EF28D0F25E9C814A3AD1588EE09(__this, (bool)1, /*hidden argument*/NULL);
		return;
	}
}
// System.Void LitJson.JsonWriter::PutNewline(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutNewline_m8A3AD1600E418EF28D0F25E9C814A3AD1588EE09 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, bool ___add_comma0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___add_comma0;
		if (!L_0)
		{
			goto IL_0034;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_1 = __this->get_context_1();
		NullCheck(L_1);
		bool L_2 = L_1->get_ExpectingValue_3();
		if (L_2)
		{
			goto IL_0034;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_3 = __this->get_context_1();
		NullCheck(L_3);
		int32_t L_4 = L_3->get_Count_0();
		if ((((int32_t)L_4) <= ((int32_t)1)))
		{
			goto IL_0034;
		}
	}
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_5 = __this->get_writer_10();
		NullCheck(L_5);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_5, ((int32_t)44));
	}

IL_0034:
	{
		bool L_6 = __this->get_pretty_print_8();
		if (!L_6)
		{
			goto IL_005c;
		}
	}
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_7 = __this->get_context_1();
		NullCheck(L_7);
		bool L_8 = L_7->get_ExpectingValue_3();
		if (L_8)
		{
			goto IL_005c;
		}
	}
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_9 = __this->get_writer_10();
		NullCheck(L_9);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_9, ((int32_t)10));
	}

IL_005c:
	{
		return;
	}
}
// System.Void LitJson.JsonWriter::PutString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_PutString_m7C68768945D808B4ED81FB5A25176904B6793A64 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5962E944D7340CE47999BF097B4AFD70C1501FB9);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral785F17F45C331C415D0A7458E6AAC36966399C51);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral7F3238CD8C342B06FB9AB185C610175C84625462);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA7C3FCA8C63E127B542B38A5CA5E3FEEDDD1B122);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB78F235D4291950A7D101307609C259F3E1F033F);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA666908BB15F4E1D2649752EC5DCBD0D5C64699);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	Il2CppChar V_2 = 0x0;
	{
		String_t* L_0 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->get_Empty_5();
		JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67(__this, L_0, /*hidden argument*/NULL);
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_1 = __this->get_writer_10();
		NullCheck(L_1);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_1, ((int32_t)34));
		String_t* L_2 = ___str0;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = String_get_Length_m129FC0ADA02FECBED3C0B1A809AE84A5AEE1CF09_inline(L_2, /*hidden argument*/NULL);
		V_0 = L_3;
		V_1 = 0;
		goto IL_015a;
	}

IL_0026:
	{
		String_t* L_4 = ___str0;
		int32_t L_5 = V_1;
		NullCheck(L_4);
		Il2CppChar L_6;
		L_6 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_4, L_5, /*hidden argument*/NULL);
		V_2 = L_6;
		Il2CppChar L_7 = V_2;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_7, (int32_t)8)))
		{
			case 0:
			{
				goto IL_00db;
			}
			case 1:
			{
				goto IL_008d;
			}
			case 2:
			{
				goto IL_0063;
			}
			case 3:
			{
				goto IL_004e;
			}
			case 4:
			{
				goto IL_00c6;
			}
			case 5:
			{
				goto IL_0078;
			}
		}
	}

IL_004e:
	{
		Il2CppChar L_8 = V_2;
		if ((((int32_t)L_8) == ((int32_t)((int32_t)34))))
		{
			goto IL_00a2;
		}
	}
	{
		Il2CppChar L_9 = V_2;
		if ((((int32_t)L_9) == ((int32_t)((int32_t)92))))
		{
			goto IL_00a2;
		}
	}
	{
		goto IL_00f0;
	}

IL_0063:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_10 = __this->get_writer_10();
		NullCheck(L_10);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_10, _stringLiteral785F17F45C331C415D0A7458E6AAC36966399C51);
		goto IL_0156;
	}

IL_0078:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_11 = __this->get_writer_10();
		NullCheck(L_11);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_11, _stringLiteralB78F235D4291950A7D101307609C259F3E1F033F);
		goto IL_0156;
	}

IL_008d:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_12 = __this->get_writer_10();
		NullCheck(L_12);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_12, _stringLiteral7F3238CD8C342B06FB9AB185C610175C84625462);
		goto IL_0156;
	}

IL_00a2:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_13 = __this->get_writer_10();
		NullCheck(L_13);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_13, ((int32_t)92));
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_14 = __this->get_writer_10();
		String_t* L_15 = ___str0;
		int32_t L_16 = V_1;
		NullCheck(L_15);
		Il2CppChar L_17;
		L_17 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_15, L_16, /*hidden argument*/NULL);
		NullCheck(L_14);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_14, L_17);
		goto IL_0156;
	}

IL_00c6:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_18 = __this->get_writer_10();
		NullCheck(L_18);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_18, _stringLiteralA7C3FCA8C63E127B542B38A5CA5E3FEEDDD1B122);
		goto IL_0156;
	}

IL_00db:
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_19 = __this->get_writer_10();
		NullCheck(L_19);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_19, _stringLiteral5962E944D7340CE47999BF097B4AFD70C1501FB9);
		goto IL_0156;
	}

IL_00f0:
	{
		String_t* L_20 = ___str0;
		int32_t L_21 = V_1;
		NullCheck(L_20);
		Il2CppChar L_22;
		L_22 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_20, L_21, /*hidden argument*/NULL);
		if ((((int32_t)L_22) < ((int32_t)((int32_t)32))))
		{
			goto IL_0123;
		}
	}
	{
		String_t* L_23 = ___str0;
		int32_t L_24 = V_1;
		NullCheck(L_23);
		Il2CppChar L_25;
		L_25 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_23, L_24, /*hidden argument*/NULL);
		if ((((int32_t)L_25) > ((int32_t)((int32_t)126))))
		{
			goto IL_0123;
		}
	}
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_26 = __this->get_writer_10();
		String_t* L_27 = ___str0;
		int32_t L_28 = V_1;
		NullCheck(L_27);
		Il2CppChar L_29;
		L_29 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_27, L_28, /*hidden argument*/NULL);
		NullCheck(L_26);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_26, L_29);
		goto IL_0156;
	}

IL_0123:
	{
		String_t* L_30 = ___str0;
		int32_t L_31 = V_1;
		NullCheck(L_30);
		Il2CppChar L_32;
		L_32 = String_get_Chars_m9B1A5E4C8D70AA33A60F03735AF7B77AB9DBBA70(L_30, L_31, /*hidden argument*/NULL);
		CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* L_33 = __this->get_hex_seq_4();
		IL2CPP_RUNTIME_CLASS_INIT(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		JsonWriter_IntToHex_m8A2EF16F39D539247D41375975D92E4B9BC087F8(L_32, L_33, /*hidden argument*/NULL);
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_34 = __this->get_writer_10();
		NullCheck(L_34);
		VirtActionInvoker1< String_t* >::Invoke(13 /* System.Void System.IO.TextWriter::Write(System.String) */, L_34, _stringLiteralDA666908BB15F4E1D2649752EC5DCBD0D5C64699);
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_35 = __this->get_writer_10();
		CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* L_36 = __this->get_hex_seq_4();
		NullCheck(L_35);
		VirtActionInvoker1< CharU5BU5D_t7B7FC5BC8091AA3B9CB0B29CDD80B5EE9254AA34* >::Invoke(11 /* System.Void System.IO.TextWriter::Write(System.Char[]) */, L_35, L_36);
	}

IL_0156:
	{
		int32_t L_37 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_37, (int32_t)1));
	}

IL_015a:
	{
		int32_t L_38 = V_1;
		int32_t L_39 = V_0;
		if ((((int32_t)L_38) < ((int32_t)L_39)))
		{
			goto IL_0026;
		}
	}
	{
		TextWriter_t4CB195237F3B6CADD850FBC3604A049C7C564643 * L_40 = __this->get_writer_10();
		NullCheck(L_40);
		VirtActionInvoker1< Il2CppChar >::Invoke(10 /* System.Void System.IO.TextWriter::Write(System.Char) */, L_40, ((int32_t)34));
		return;
	}
}
// System.String LitJson.JsonWriter::ToString()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* JsonWriter_ToString_m14C1B461E67685CACC8AD21CD9FFDD548324E301 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		StringBuilder_t * L_0 = __this->get_inst_string_builder_7();
		if (L_0)
		{
			goto IL_0011;
		}
	}
	{
		String_t* L_1 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->get_Empty_5();
		return L_1;
	}

IL_0011:
	{
		StringBuilder_t * L_2 = __this->get_inst_string_builder_7();
		NullCheck(L_2);
		String_t* L_3;
		L_3 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_2);
		return L_3;
	}
}
// System.Void LitJson.JsonWriter::Write(System.Decimal)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m61E1976F0DB30946D00DE02BFF861938642A6E1A (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  ___number0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD(__this, 4, /*hidden argument*/NULL);
		JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B(__this, /*hidden argument*/NULL);
		Decimal_t2978B229CA86D3B7BA66A0AEEE014E0DE4F940D7  L_0 = ___number0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * L_1 = ((JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields*)il2cpp_codegen_static_fields_for(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var))->get_number_format_0();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		String_t* L_2;
		L_2 = Convert_ToString_m4365C068739D443C5C6EEB5445AAEE1DBB245A4B(L_0, L_1, /*hidden argument*/NULL);
		JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67(__this, L_2, /*hidden argument*/NULL);
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_3 = __this->get_context_1();
		NullCheck(L_3);
		L_3->set_ExpectingValue_3((bool)0);
		return;
	}
}
// System.Void LitJson.JsonWriter::Write(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_mB8E4E00BBFCBE1DE7F1B795BE9EB026FC19015DA (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, int32_t ___number0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD(__this, 4, /*hidden argument*/NULL);
		JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B(__this, /*hidden argument*/NULL);
		int32_t L_0 = ___number0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * L_1 = ((JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields*)il2cpp_codegen_static_fields_for(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var))->get_number_format_0();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		String_t* L_2;
		L_2 = Convert_ToString_m608712133E3A607F257620CB270C6758F01CB109(L_0, L_1, /*hidden argument*/NULL);
		JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67(__this, L_2, /*hidden argument*/NULL);
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_3 = __this->get_context_1();
		NullCheck(L_3);
		L_3->set_ExpectingValue_3((bool)0);
		return;
	}
}
// System.Void LitJson.JsonWriter::Write(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m1B66F22EA6FE4E629B207CFC7B7901336E9FBF25 (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, String_t* ___str0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral5BEFD8CC60A79699B5BB00E37BAC5B62D371E174);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD(__this, 4, /*hidden argument*/NULL);
		JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B(__this, /*hidden argument*/NULL);
		String_t* L_0 = ___str0;
		if (L_0)
		{
			goto IL_0023;
		}
	}
	{
		JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67(__this, _stringLiteral5BEFD8CC60A79699B5BB00E37BAC5B62D371E174, /*hidden argument*/NULL);
		goto IL_002a;
	}

IL_0023:
	{
		String_t* L_1 = ___str0;
		JsonWriter_PutString_m7C68768945D808B4ED81FB5A25176904B6793A64(__this, L_1, /*hidden argument*/NULL);
	}

IL_002a:
	{
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_2 = __this->get_context_1();
		NullCheck(L_2);
		L_2->set_ExpectingValue_3((bool)0);
		return;
	}
}
// System.Void LitJson.JsonWriter::Write(System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JsonWriter_Write_m489D1A4CD7843FEEA4FB8261309D678E1496BB1E (JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C * __this, uint64_t ___number0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		JsonWriter_DoValidation_m87BA73C84C4BF9F6CC296F2C5A3E470BBE6725BD(__this, 4, /*hidden argument*/NULL);
		JsonWriter_PutNewline_mA48119A77A6D2593397171296E95BD980E45141B(__this, /*hidden argument*/NULL);
		uint64_t L_0 = ___number0;
		IL2CPP_RUNTIME_CLASS_INIT(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var);
		NumberFormatInfo_t58780B43B6A840C38FD10C50CDFE2128884CAD1D * L_1 = ((JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_StaticFields*)il2cpp_codegen_static_fields_for(JsonWriter_t2B264BF61DA01094C48A5D98D442D26C9B1BF51C_il2cpp_TypeInfo_var))->get_number_format_0();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		String_t* L_2;
		L_2 = Convert_ToString_m7DC0B782B61A20E04F624E47FD967D246BB78BD6(L_0, L_1, /*hidden argument*/NULL);
		JsonWriter_Put_mC1E9886C63C9269A0A3BCC3A3749F1CCEA80CF67(__this, L_2, /*hidden argument*/NULL);
		WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * L_3 = __this->get_context_1();
		NullCheck(L_3);
		L_3->set_ExpectingValue_3((bool)0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.Lexer::.ctor(System.IO.TextReader)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer__ctor_m50D6A97A10714F0EF00AF108FF295EB018A15852 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * ___reader0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringBuilder_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		__this->set_allow_comments_2((bool)1);
		__this->set_allow_single_quoted_strings_3((bool)1);
		__this->set_input_buffer_6(0);
		StringBuilder_t * L_0 = (StringBuilder_t *)il2cpp_codegen_object_new(StringBuilder_t_il2cpp_TypeInfo_var);
		StringBuilder__ctor_mEDFFE2D378A15F6DAB54D52661C84C1B52E7BA2E(L_0, ((int32_t)128), /*hidden argument*/NULL);
		__this->set_string_buffer_10(L_0);
		__this->set_state_9(1);
		__this->set_end_of_input_4((bool)0);
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_1 = ___reader0;
		__this->set_reader_8(L_1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_2 = (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *)il2cpp_codegen_object_new(FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6_il2cpp_TypeInfo_var);
		FsmContext__ctor_m696B597AEAC76C7DB56EBE49BAEA61E9CA386777(L_2, /*hidden argument*/NULL);
		__this->set_fsm_context_5(L_2);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = __this->get_fsm_context_5();
		NullCheck(L_3);
		L_3->set_L_2(__this);
		return;
	}
}
// System.Void LitJson.Lexer::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer__cctor_mFF26C35C813972889C6062873176B45706C729AC (const RuntimeMethod* method)
{
	{
		Lexer_PopulateFsmTables_m6A41D349EA0EB604522891E49E2AAC2216959D6D(/*hidden argument*/NULL);
		return;
	}
}
// System.Boolean LitJson.Lexer::get_EndOfInput()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_get_EndOfInput_m784B9BF5FECF143879FF2EDCF6F152B35437F5C0 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_end_of_input_4();
		return L_0;
	}
}
// System.Int32 LitJson.Lexer::get_Token()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Lexer_get_Token_mB823C85371836C17C7C22FDC80088BBDE9E9D51D (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_token_12();
		return L_0;
	}
}
// System.String LitJson.Lexer::get_StringValue()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Lexer_get_StringValue_m785A5CBC80F0C0B2A7BB1E1BC262C501D20F5543 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		String_t* L_0 = __this->get_string_value_11();
		return L_0;
	}
}
// System.Int32 LitJson.Lexer::HexValue(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Lexer_HexValue_mFA6CB160018268AA10EDD2B42DCCAE208A1DFCE0 (int32_t ___digit0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___digit0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_1, (int32_t)((int32_t)65))))
		{
			case 0:
			{
				goto IL_0049;
			}
			case 1:
			{
				goto IL_004c;
			}
			case 2:
			{
				goto IL_004f;
			}
			case 3:
			{
				goto IL_0052;
			}
			case 4:
			{
				goto IL_0055;
			}
			case 5:
			{
				goto IL_0058;
			}
		}
	}
	{
		int32_t L_2 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_2, (int32_t)((int32_t)97))))
		{
			case 0:
			{
				goto IL_0049;
			}
			case 1:
			{
				goto IL_004c;
			}
			case 2:
			{
				goto IL_004f;
			}
			case 3:
			{
				goto IL_0052;
			}
			case 4:
			{
				goto IL_0055;
			}
			case 5:
			{
				goto IL_0058;
			}
		}
	}
	{
		goto IL_005b;
	}

IL_0049:
	{
		return ((int32_t)10);
	}

IL_004c:
	{
		return ((int32_t)11);
	}

IL_004f:
	{
		return ((int32_t)12);
	}

IL_0052:
	{
		return ((int32_t)13);
	}

IL_0055:
	{
		return ((int32_t)14);
	}

IL_0058:
	{
		return ((int32_t)15);
	}

IL_005b:
	{
		int32_t L_3 = ___digit0;
		return ((int32_t)il2cpp_codegen_subtract((int32_t)L_3, (int32_t)((int32_t)48)));
	}
}
// System.Void LitJson.Lexer::PopulateFsmTables()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer_PopulateFsmTables_m6A41D349EA0EB604522891E49E2AAC2216959D6D (const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State10_m04EDE6B62ECCE82BA9375B9F22612DCB2BCFF04A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State11_m327DF2BD260C846E23D96675FA79A94D2973E738_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State12_mAFB6602BE21B771456A1FC5454BB61ADA95A2AD8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State13_m740BE08DB72E2DB4F46CD1C2F41E71CD555AE945_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State14_m31243F312F134688D483B1063332D0DB520A0306_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State15_m7953358AA12F401EA28A677765B3B61406C68585_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State16_mA614FCE8CF680D54E9E357B649A2467AD2DE9D29_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State17_m3F88E72EC93E0C5DA1A120707C97B78045FD260E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State18_m2BBC1AF4B2C7D69F1959374E237921BAE68A7D4B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State19_m324D05A8BE39695DF39F31E5DC96B9DF521189F5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State1_m116F93302F7C399654EED26DCA5ECFD96F16525C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State20_m21336C730B1E0E07A31FD8814F245ECB570F599B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State21_m0A3F50F71FDBECB94B2ECD25A517ECE79F4696C6_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State22_mD78D6125E561E9F741FC55032E6135275A858246_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State23_mC8795C68D9A59244275FF43A7F3C52AC082FA708_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State24_m96048BC78FAC99F972719401CC992FEFA962289C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State25_m8501068D6B966EA28D99DBD9E8F52AA545DD5034_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State26_mCDF916F6C6AD075F0DA5D73175123F11161EFC20_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State27_m0A344540FD82E6BBA5284AFDD095FC1D6DD63030_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State28_m18BAA53C1A2C16A866ED8B577EAD355A6A200305_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State2_m6ED5C4558EA66E9C951F089F81AAF35C46D6F8F0_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State3_m6932BF66A565A8C7386D1FC8B8AF176BA220BD7A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State4_mF075882CC0F260E6426E28567BAA681CCF0B4E2D_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State5_mE6C86B1D7719B1D3F6221888C48EB1CDE5961A67_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State6_m66E66CE0CB60810EA683FA82C88281F14EBE87CD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State7_m9F7EF6456971E38B3B90375461C1849C2FDFE758_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State8_m53CC2F244B7B9D4CE1ABB12CCF1EE50C28411853_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_State9_mEE20FD3A1021AF6CB90EC24356553AD01BE76D89_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DC_12_FieldInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_0 = (StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5*)(StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5*)SZArrayNew(StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5_il2cpp_TypeInfo_var, (uint32_t)((int32_t)28));
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_1 = L_0;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_2 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_2, NULL, (intptr_t)((intptr_t)Lexer_State1_m116F93302F7C399654EED26DCA5ECFD96F16525C_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_1);
		ArrayElementTypeCheck (L_1, L_2);
		(L_1)->SetAt(static_cast<il2cpp_array_size_t>(0), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_2);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_3 = L_1;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_4 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_4, NULL, (intptr_t)((intptr_t)Lexer_State2_m6ED5C4558EA66E9C951F089F81AAF35C46D6F8F0_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_3);
		ArrayElementTypeCheck (L_3, L_4);
		(L_3)->SetAt(static_cast<il2cpp_array_size_t>(1), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_4);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_5 = L_3;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_6 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_6, NULL, (intptr_t)((intptr_t)Lexer_State3_m6932BF66A565A8C7386D1FC8B8AF176BA220BD7A_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_5);
		ArrayElementTypeCheck (L_5, L_6);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(2), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_6);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_7 = L_5;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_8 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_8, NULL, (intptr_t)((intptr_t)Lexer_State4_mF075882CC0F260E6426E28567BAA681CCF0B4E2D_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_7);
		ArrayElementTypeCheck (L_7, L_8);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(3), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_8);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_9 = L_7;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_10 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_10, NULL, (intptr_t)((intptr_t)Lexer_State5_mE6C86B1D7719B1D3F6221888C48EB1CDE5961A67_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_9);
		ArrayElementTypeCheck (L_9, L_10);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(4), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_10);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_11 = L_9;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_12 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_12, NULL, (intptr_t)((intptr_t)Lexer_State6_m66E66CE0CB60810EA683FA82C88281F14EBE87CD_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_11);
		ArrayElementTypeCheck (L_11, L_12);
		(L_11)->SetAt(static_cast<il2cpp_array_size_t>(5), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_12);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_13 = L_11;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_14 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_14, NULL, (intptr_t)((intptr_t)Lexer_State7_m9F7EF6456971E38B3B90375461C1849C2FDFE758_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_13);
		ArrayElementTypeCheck (L_13, L_14);
		(L_13)->SetAt(static_cast<il2cpp_array_size_t>(6), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_14);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_15 = L_13;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_16 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_16, NULL, (intptr_t)((intptr_t)Lexer_State8_m53CC2F244B7B9D4CE1ABB12CCF1EE50C28411853_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_15);
		ArrayElementTypeCheck (L_15, L_16);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(7), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_16);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_17 = L_15;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_18 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_18, NULL, (intptr_t)((intptr_t)Lexer_State9_mEE20FD3A1021AF6CB90EC24356553AD01BE76D89_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_17);
		ArrayElementTypeCheck (L_17, L_18);
		(L_17)->SetAt(static_cast<il2cpp_array_size_t>(8), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_18);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_19 = L_17;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_20 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_20, NULL, (intptr_t)((intptr_t)Lexer_State10_m04EDE6B62ECCE82BA9375B9F22612DCB2BCFF04A_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_19);
		ArrayElementTypeCheck (L_19, L_20);
		(L_19)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)9)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_20);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_21 = L_19;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_22 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_22, NULL, (intptr_t)((intptr_t)Lexer_State11_m327DF2BD260C846E23D96675FA79A94D2973E738_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_21);
		ArrayElementTypeCheck (L_21, L_22);
		(L_21)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)10)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_22);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_23 = L_21;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_24 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_24, NULL, (intptr_t)((intptr_t)Lexer_State12_mAFB6602BE21B771456A1FC5454BB61ADA95A2AD8_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_23);
		ArrayElementTypeCheck (L_23, L_24);
		(L_23)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)11)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_24);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_25 = L_23;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_26 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_26, NULL, (intptr_t)((intptr_t)Lexer_State13_m740BE08DB72E2DB4F46CD1C2F41E71CD555AE945_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_25);
		ArrayElementTypeCheck (L_25, L_26);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)12)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_26);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_27 = L_25;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_28 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_28, NULL, (intptr_t)((intptr_t)Lexer_State14_m31243F312F134688D483B1063332D0DB520A0306_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_27);
		ArrayElementTypeCheck (L_27, L_28);
		(L_27)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)13)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_28);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_29 = L_27;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_30 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_30, NULL, (intptr_t)((intptr_t)Lexer_State15_m7953358AA12F401EA28A677765B3B61406C68585_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_29);
		ArrayElementTypeCheck (L_29, L_30);
		(L_29)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)14)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_30);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_31 = L_29;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_32 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_32, NULL, (intptr_t)((intptr_t)Lexer_State16_mA614FCE8CF680D54E9E357B649A2467AD2DE9D29_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_31);
		ArrayElementTypeCheck (L_31, L_32);
		(L_31)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)15)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_32);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_33 = L_31;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_34 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_34, NULL, (intptr_t)((intptr_t)Lexer_State17_m3F88E72EC93E0C5DA1A120707C97B78045FD260E_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_33);
		ArrayElementTypeCheck (L_33, L_34);
		(L_33)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)16)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_34);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_35 = L_33;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_36 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_36, NULL, (intptr_t)((intptr_t)Lexer_State18_m2BBC1AF4B2C7D69F1959374E237921BAE68A7D4B_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_35);
		ArrayElementTypeCheck (L_35, L_36);
		(L_35)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)17)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_36);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_37 = L_35;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_38 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_38, NULL, (intptr_t)((intptr_t)Lexer_State19_m324D05A8BE39695DF39F31E5DC96B9DF521189F5_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_37);
		ArrayElementTypeCheck (L_37, L_38);
		(L_37)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)18)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_38);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_39 = L_37;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_40 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_40, NULL, (intptr_t)((intptr_t)Lexer_State20_m21336C730B1E0E07A31FD8814F245ECB570F599B_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_39);
		ArrayElementTypeCheck (L_39, L_40);
		(L_39)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)19)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_40);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_41 = L_39;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_42 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_42, NULL, (intptr_t)((intptr_t)Lexer_State21_m0A3F50F71FDBECB94B2ECD25A517ECE79F4696C6_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_41);
		ArrayElementTypeCheck (L_41, L_42);
		(L_41)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)20)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_42);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_43 = L_41;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_44 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_44, NULL, (intptr_t)((intptr_t)Lexer_State22_mD78D6125E561E9F741FC55032E6135275A858246_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_43);
		ArrayElementTypeCheck (L_43, L_44);
		(L_43)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)21)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_44);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_45 = L_43;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_46 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_46, NULL, (intptr_t)((intptr_t)Lexer_State23_mC8795C68D9A59244275FF43A7F3C52AC082FA708_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_45);
		ArrayElementTypeCheck (L_45, L_46);
		(L_45)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)22)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_46);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_47 = L_45;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_48 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_48, NULL, (intptr_t)((intptr_t)Lexer_State24_m96048BC78FAC99F972719401CC992FEFA962289C_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_47);
		ArrayElementTypeCheck (L_47, L_48);
		(L_47)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)23)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_48);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_49 = L_47;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_50 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_50, NULL, (intptr_t)((intptr_t)Lexer_State25_m8501068D6B966EA28D99DBD9E8F52AA545DD5034_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_49);
		ArrayElementTypeCheck (L_49, L_50);
		(L_49)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)24)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_50);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_51 = L_49;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_52 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_52, NULL, (intptr_t)((intptr_t)Lexer_State26_mCDF916F6C6AD075F0DA5D73175123F11161EFC20_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_51);
		ArrayElementTypeCheck (L_51, L_52);
		(L_51)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)25)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_52);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_53 = L_51;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_54 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_54, NULL, (intptr_t)((intptr_t)Lexer_State27_m0A344540FD82E6BBA5284AFDD095FC1D6DD63030_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_53);
		ArrayElementTypeCheck (L_53, L_54);
		(L_53)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)26)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_54);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_55 = L_53;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_56 = (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)il2cpp_codegen_object_new(StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231_il2cpp_TypeInfo_var);
		StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5(L_56, NULL, (intptr_t)((intptr_t)Lexer_State28_m18BAA53C1A2C16A866ED8B577EAD355A6A200305_RuntimeMethod_var), /*hidden argument*/NULL);
		NullCheck(L_55);
		ArrayElementTypeCheck (L_55, L_56);
		(L_55)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)27)), (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 *)L_56);
		IL2CPP_RUNTIME_CLASS_INIT(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		((Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields*)il2cpp_codegen_static_fields_for(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var))->set_fsm_handler_table_1(L_55);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_57 = (Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32*)SZArrayNew(Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32_il2cpp_TypeInfo_var, (uint32_t)((int32_t)28));
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_58 = L_57;
		RuntimeFieldHandle_t7BE65FC857501059EBAC9772C93B02CD413D9C96  L_59 = { reinterpret_cast<intptr_t> (U3CPrivateImplementationDetailsU3EU7Bce542debU2DedbbU2D4bdcU2D83feU2D41db6d13b064U7D_t02B0955A2EF6EE78AE9C0A7D68B72752798EA750____U24fieldU2DC_12_FieldInfo_var) };
		RuntimeHelpers_InitializeArray_mE27238308FED781F2D6A719F0903F2E1311B058F((RuntimeArray *)(RuntimeArray *)L_58, L_59, /*hidden argument*/NULL);
		((Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields*)il2cpp_codegen_static_fields_for(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var))->set_fsm_return_table_0(L_58);
		return;
	}
}
// System.Char LitJson.Lexer::ProcessEscChar(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar Lexer_ProcessEscChar_m70F328920DD2FD00F290F9531E700A433C6D6A56 (int32_t ___esc_char0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___esc_char0;
		V_0 = L_0;
		int32_t L_1 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_1, (int32_t)((int32_t)114))))
		{
			case 0:
			{
				goto IL_0061;
			}
			case 1:
			{
				goto IL_0017;
			}
			case 2:
			{
				goto IL_005e;
			}
		}
	}

IL_0017:
	{
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)((int32_t)34))))
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) == ((int32_t)((int32_t)39))))
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)((int32_t)47))))
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) == ((int32_t)((int32_t)92))))
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)98))))
		{
			goto IL_0064;
		}
	}
	{
		int32_t L_7 = V_0;
		if ((((int32_t)L_7) == ((int32_t)((int32_t)102))))
		{
			goto IL_0066;
		}
	}
	{
		int32_t L_8 = V_0;
		if ((((int32_t)L_8) == ((int32_t)((int32_t)110))))
		{
			goto IL_005b;
		}
	}
	{
		goto IL_0069;
	}

IL_0054:
	{
		int32_t L_9 = ___esc_char0;
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		Il2CppChar L_10;
		L_10 = Convert_ToChar_m84E3CF47987D8B6F2D889D957CBFB5FD55F3DAEC(L_9, /*hidden argument*/NULL);
		return L_10;
	}

IL_005b:
	{
		return ((int32_t)10);
	}

IL_005e:
	{
		return ((int32_t)9);
	}

IL_0061:
	{
		return ((int32_t)13);
	}

IL_0064:
	{
		return 8;
	}

IL_0066:
	{
		return ((int32_t)12);
	}

IL_0069:
	{
		return ((int32_t)63);
	}
}
// System.Boolean LitJson.Lexer::State1(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State1_m116F93302F7C399654EED26DCA5ECFD96F16525C (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_01f7;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((((int32_t)L_2) == ((int32_t)((int32_t)32))))
		{
			goto IL_003b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) < ((int32_t)((int32_t)9))))
		{
			goto IL_0040;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		int32_t L_8 = L_7->get_input_char_7();
		if ((((int32_t)L_8) > ((int32_t)((int32_t)13))))
		{
			goto IL_0040;
		}
	}

IL_003b:
	{
		goto IL_01f7;
	}

IL_0040:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		int32_t L_11 = L_10->get_input_char_7();
		if ((((int32_t)L_11) < ((int32_t)((int32_t)49))))
		{
			goto IL_008a;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_12 = ___ctx0;
		NullCheck(L_12);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_13 = L_12->get_L_2();
		NullCheck(L_13);
		int32_t L_14 = L_13->get_input_char_7();
		if ((((int32_t)L_14) > ((int32_t)((int32_t)57))))
		{
			goto IL_008a;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_15 = ___ctx0;
		NullCheck(L_15);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_16 = L_15->get_L_2();
		NullCheck(L_16);
		StringBuilder_t * L_17 = L_16->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_18 = ___ctx0;
		NullCheck(L_18);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_19 = L_18->get_L_2();
		NullCheck(L_19);
		int32_t L_20 = L_19->get_input_char_7();
		NullCheck(L_17);
		StringBuilder_t * L_21;
		L_21 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_17, ((int32_t)((uint16_t)L_20)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		NullCheck(L_22);
		L_22->set_NextState_1(3);
		return (bool)1;
	}

IL_008a:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_23 = ___ctx0;
		NullCheck(L_23);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_24 = L_23->get_L_2();
		NullCheck(L_24);
		int32_t L_25 = L_24->get_input_char_7();
		V_0 = L_25;
		int32_t L_26 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_26, (int32_t)((int32_t)39))))
		{
			case 0:
			{
				goto IL_01a9;
			}
			case 1:
			{
				goto IL_00c7;
			}
			case 2:
			{
				goto IL_00c7;
			}
			case 3:
			{
				goto IL_00c7;
			}
			case 4:
			{
				goto IL_00c7;
			}
			case 5:
			{
				goto IL_012f;
			}
			case 6:
			{
				goto IL_013f;
			}
			case 7:
			{
				goto IL_00c7;
			}
			case 8:
			{
				goto IL_01d9;
			}
			case 9:
			{
				goto IL_0165;
			}
		}
	}

IL_00c7:
	{
		int32_t L_27 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_27, (int32_t)((int32_t)91))))
		{
			case 0:
			{
				goto IL_012f;
			}
			case 1:
			{
				goto IL_00dc;
			}
			case 2:
			{
				goto IL_012f;
			}
		}
	}

IL_00dc:
	{
		int32_t L_28 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_28, (int32_t)((int32_t)123))))
		{
			case 0:
			{
				goto IL_012f;
			}
			case 1:
			{
				goto IL_00f1;
			}
			case 2:
			{
				goto IL_012f;
			}
		}
	}

IL_00f1:
	{
		int32_t L_29 = V_0;
		if ((((int32_t)L_29) == ((int32_t)((int32_t)34))))
		{
			goto IL_011e;
		}
	}
	{
		int32_t L_30 = V_0;
		if ((((int32_t)L_30) == ((int32_t)((int32_t)58))))
		{
			goto IL_012f;
		}
	}
	{
		int32_t L_31 = V_0;
		if ((((int32_t)L_31) == ((int32_t)((int32_t)102))))
		{
			goto IL_018b;
		}
	}
	{
		int32_t L_32 = V_0;
		if ((((int32_t)L_32) == ((int32_t)((int32_t)110))))
		{
			goto IL_0195;
		}
	}
	{
		int32_t L_33 = V_0;
		if ((((int32_t)L_33) == ((int32_t)((int32_t)116))))
		{
			goto IL_019f;
		}
	}
	{
		goto IL_01f5;
	}

IL_011e:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_34 = ___ctx0;
		NullCheck(L_34);
		L_34->set_NextState_1(((int32_t)19));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_35 = ___ctx0;
		NullCheck(L_35);
		L_35->set_Return_0((bool)1);
		return (bool)1;
	}

IL_012f:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_36 = ___ctx0;
		NullCheck(L_36);
		L_36->set_NextState_1(1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_37 = ___ctx0;
		NullCheck(L_37);
		L_37->set_Return_0((bool)1);
		return (bool)1;
	}

IL_013f:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_38 = ___ctx0;
		NullCheck(L_38);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_39 = L_38->get_L_2();
		NullCheck(L_39);
		StringBuilder_t * L_40 = L_39->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_41 = ___ctx0;
		NullCheck(L_41);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_42 = L_41->get_L_2();
		NullCheck(L_42);
		int32_t L_43 = L_42->get_input_char_7();
		NullCheck(L_40);
		StringBuilder_t * L_44;
		L_44 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_40, ((int32_t)((uint16_t)L_43)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_45 = ___ctx0;
		NullCheck(L_45);
		L_45->set_NextState_1(2);
		return (bool)1;
	}

IL_0165:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_46 = ___ctx0;
		NullCheck(L_46);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_47 = L_46->get_L_2();
		NullCheck(L_47);
		StringBuilder_t * L_48 = L_47->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_49 = ___ctx0;
		NullCheck(L_49);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_50 = L_49->get_L_2();
		NullCheck(L_50);
		int32_t L_51 = L_50->get_input_char_7();
		NullCheck(L_48);
		StringBuilder_t * L_52;
		L_52 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_48, ((int32_t)((uint16_t)L_51)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_53 = ___ctx0;
		NullCheck(L_53);
		L_53->set_NextState_1(4);
		return (bool)1;
	}

IL_018b:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_54 = ___ctx0;
		NullCheck(L_54);
		L_54->set_NextState_1(((int32_t)12));
		return (bool)1;
	}

IL_0195:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_55 = ___ctx0;
		NullCheck(L_55);
		L_55->set_NextState_1(((int32_t)16));
		return (bool)1;
	}

IL_019f:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_56 = ___ctx0;
		NullCheck(L_56);
		L_56->set_NextState_1(((int32_t)9));
		return (bool)1;
	}

IL_01a9:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_57 = ___ctx0;
		NullCheck(L_57);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_58 = L_57->get_L_2();
		NullCheck(L_58);
		bool L_59 = L_58->get_allow_single_quoted_strings_3();
		if (L_59)
		{
			goto IL_01bb;
		}
	}
	{
		return (bool)0;
	}

IL_01bb:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_60 = ___ctx0;
		NullCheck(L_60);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_61 = L_60->get_L_2();
		NullCheck(L_61);
		L_61->set_input_char_7(((int32_t)34));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_62 = ___ctx0;
		NullCheck(L_62);
		L_62->set_NextState_1(((int32_t)23));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_63 = ___ctx0;
		NullCheck(L_63);
		L_63->set_Return_0((bool)1);
		return (bool)1;
	}

IL_01d9:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_64 = ___ctx0;
		NullCheck(L_64);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_65 = L_64->get_L_2();
		NullCheck(L_65);
		bool L_66 = L_65->get_allow_comments_2();
		if (L_66)
		{
			goto IL_01eb;
		}
	}
	{
		return (bool)0;
	}

IL_01eb:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_67 = ___ctx0;
		NullCheck(L_67);
		L_67->set_NextState_1(((int32_t)25));
		return (bool)1;
	}

IL_01f5:
	{
		return (bool)0;
	}

IL_01f7:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_68 = ___ctx0;
		NullCheck(L_68);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_69 = L_68->get_L_2();
		NullCheck(L_69);
		bool L_70;
		L_70 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_69, /*hidden argument*/NULL);
		if (L_70)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State2(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State2_m6ED5C4558EA66E9C951F089F81AAF35C46D6F8F0 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) < ((int32_t)((int32_t)49))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		int32_t L_8 = L_7->get_input_char_7();
		if ((((int32_t)L_8) > ((int32_t)((int32_t)57))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		StringBuilder_t * L_11 = L_10->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_12 = ___ctx0;
		NullCheck(L_12);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_13 = L_12->get_L_2();
		NullCheck(L_13);
		int32_t L_14 = L_13->get_input_char_7();
		NullCheck(L_11);
		StringBuilder_t * L_15;
		L_15 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_11, ((int32_t)((uint16_t)L_14)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		L_16->set_NextState_1(3);
		return (bool)1;
	}

IL_0056:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_17 = ___ctx0;
		NullCheck(L_17);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_18 = L_17->get_L_2();
		NullCheck(L_18);
		int32_t L_19 = L_18->get_input_char_7();
		V_0 = L_19;
		int32_t L_20 = V_0;
		if ((((int32_t)L_20) == ((int32_t)((int32_t)48))))
		{
			goto IL_006f;
		}
	}
	{
		goto IL_0095;
	}

IL_006f:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_21 = ___ctx0;
		NullCheck(L_21);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_22 = L_21->get_L_2();
		NullCheck(L_22);
		StringBuilder_t * L_23 = L_22->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		NullCheck(L_23);
		StringBuilder_t * L_27;
		L_27 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_23, ((int32_t)((uint16_t)L_26)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_28 = ___ctx0;
		NullCheck(L_28);
		L_28->set_NextState_1(4);
		return (bool)1;
	}

IL_0095:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State3(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State3_m6932BF66A565A8C7386D1FC8B8AF176BA220BD7A (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_0140;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((((int32_t)L_2) < ((int32_t)((int32_t)48))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) > ((int32_t)((int32_t)57))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		StringBuilder_t * L_8 = L_7->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		int32_t L_11 = L_10->get_input_char_7();
		NullCheck(L_8);
		StringBuilder_t * L_12;
		L_12 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_8, ((int32_t)((uint16_t)L_11)), /*hidden argument*/NULL);
		goto IL_0140;
	}

IL_004b:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_13 = ___ctx0;
		NullCheck(L_13);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_14 = L_13->get_L_2();
		NullCheck(L_14);
		int32_t L_15 = L_14->get_input_char_7();
		if ((((int32_t)L_15) == ((int32_t)((int32_t)32))))
		{
			goto IL_0081;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_17 = L_16->get_L_2();
		NullCheck(L_17);
		int32_t L_18 = L_17->get_input_char_7();
		if ((((int32_t)L_18) < ((int32_t)((int32_t)9))))
		{
			goto IL_0091;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_19 = ___ctx0;
		NullCheck(L_19);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_20 = L_19->get_L_2();
		NullCheck(L_20);
		int32_t L_21 = L_20->get_input_char_7();
		if ((((int32_t)L_21) > ((int32_t)((int32_t)13))))
		{
			goto IL_0091;
		}
	}

IL_0081:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		NullCheck(L_22);
		L_22->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_23 = ___ctx0;
		NullCheck(L_23);
		L_23->set_NextState_1(1);
		return (bool)1;
	}

IL_0091:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		V_0 = L_26;
		int32_t L_27 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_27, (int32_t)((int32_t)44))))
		{
			case 0:
			{
				goto IL_00d7;
			}
			case 1:
			{
				goto IL_00b2;
			}
			case 2:
			{
				goto IL_00f2;
			}
		}
	}

IL_00b2:
	{
		int32_t L_28 = V_0;
		if ((((int32_t)L_28) == ((int32_t)((int32_t)69))))
		{
			goto IL_0118;
		}
	}
	{
		int32_t L_29 = V_0;
		if ((((int32_t)L_29) == ((int32_t)((int32_t)93))))
		{
			goto IL_00d7;
		}
	}
	{
		int32_t L_30 = V_0;
		if ((((int32_t)L_30) == ((int32_t)((int32_t)101))))
		{
			goto IL_0118;
		}
	}
	{
		int32_t L_31 = V_0;
		if ((((int32_t)L_31) == ((int32_t)((int32_t)125))))
		{
			goto IL_00d7;
		}
	}
	{
		goto IL_013e;
	}

IL_00d7:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_32 = ___ctx0;
		NullCheck(L_32);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_33 = L_32->get_L_2();
		NullCheck(L_33);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_33, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_34 = ___ctx0;
		NullCheck(L_34);
		L_34->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_35 = ___ctx0;
		NullCheck(L_35);
		L_35->set_NextState_1(1);
		return (bool)1;
	}

IL_00f2:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_36 = ___ctx0;
		NullCheck(L_36);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_37 = L_36->get_L_2();
		NullCheck(L_37);
		StringBuilder_t * L_38 = L_37->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_39 = ___ctx0;
		NullCheck(L_39);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_40 = L_39->get_L_2();
		NullCheck(L_40);
		int32_t L_41 = L_40->get_input_char_7();
		NullCheck(L_38);
		StringBuilder_t * L_42;
		L_42 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_38, ((int32_t)((uint16_t)L_41)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_43 = ___ctx0;
		NullCheck(L_43);
		L_43->set_NextState_1(5);
		return (bool)1;
	}

IL_0118:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_44 = ___ctx0;
		NullCheck(L_44);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_45 = L_44->get_L_2();
		NullCheck(L_45);
		StringBuilder_t * L_46 = L_45->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_47 = ___ctx0;
		NullCheck(L_47);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_48 = L_47->get_L_2();
		NullCheck(L_48);
		int32_t L_49 = L_48->get_input_char_7();
		NullCheck(L_46);
		StringBuilder_t * L_50;
		L_50 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_46, ((int32_t)((uint16_t)L_49)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_51 = ___ctx0;
		NullCheck(L_51);
		L_51->set_NextState_1(7);
		return (bool)1;
	}

IL_013e:
	{
		return (bool)0;
	}

IL_0140:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_52 = ___ctx0;
		NullCheck(L_52);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_53 = L_52->get_L_2();
		NullCheck(L_53);
		bool L_54;
		L_54 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_53, /*hidden argument*/NULL);
		if (L_54)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State4(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State4_mF075882CC0F260E6426E28567BAA681CCF0B4E2D (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) == ((int32_t)((int32_t)32))))
		{
			goto IL_0042;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		int32_t L_8 = L_7->get_input_char_7();
		if ((((int32_t)L_8) < ((int32_t)((int32_t)9))))
		{
			goto IL_0052;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		int32_t L_11 = L_10->get_input_char_7();
		if ((((int32_t)L_11) > ((int32_t)((int32_t)13))))
		{
			goto IL_0052;
		}
	}

IL_0042:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_12 = ___ctx0;
		NullCheck(L_12);
		L_12->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_13 = ___ctx0;
		NullCheck(L_13);
		L_13->set_NextState_1(1);
		return (bool)1;
	}

IL_0052:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_14 = ___ctx0;
		NullCheck(L_14);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = L_14->get_L_2();
		NullCheck(L_15);
		int32_t L_16 = L_15->get_input_char_7();
		V_0 = L_16;
		int32_t L_17 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_17, (int32_t)((int32_t)44))))
		{
			case 0:
			{
				goto IL_0098;
			}
			case 1:
			{
				goto IL_0073;
			}
			case 2:
			{
				goto IL_00b3;
			}
		}
	}

IL_0073:
	{
		int32_t L_18 = V_0;
		if ((((int32_t)L_18) == ((int32_t)((int32_t)69))))
		{
			goto IL_00d9;
		}
	}
	{
		int32_t L_19 = V_0;
		if ((((int32_t)L_19) == ((int32_t)((int32_t)93))))
		{
			goto IL_0098;
		}
	}
	{
		int32_t L_20 = V_0;
		if ((((int32_t)L_20) == ((int32_t)((int32_t)101))))
		{
			goto IL_00d9;
		}
	}
	{
		int32_t L_21 = V_0;
		if ((((int32_t)L_21) == ((int32_t)((int32_t)125))))
		{
			goto IL_0098;
		}
	}
	{
		goto IL_00ff;
	}

IL_0098:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		NullCheck(L_22);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_23 = L_22->get_L_2();
		NullCheck(L_23);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_23, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		L_24->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_25 = ___ctx0;
		NullCheck(L_25);
		L_25->set_NextState_1(1);
		return (bool)1;
	}

IL_00b3:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_26 = ___ctx0;
		NullCheck(L_26);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_27 = L_26->get_L_2();
		NullCheck(L_27);
		StringBuilder_t * L_28 = L_27->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_29 = ___ctx0;
		NullCheck(L_29);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_30 = L_29->get_L_2();
		NullCheck(L_30);
		int32_t L_31 = L_30->get_input_char_7();
		NullCheck(L_28);
		StringBuilder_t * L_32;
		L_32 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_28, ((int32_t)((uint16_t)L_31)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_33 = ___ctx0;
		NullCheck(L_33);
		L_33->set_NextState_1(5);
		return (bool)1;
	}

IL_00d9:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_34 = ___ctx0;
		NullCheck(L_34);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_35 = L_34->get_L_2();
		NullCheck(L_35);
		StringBuilder_t * L_36 = L_35->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_37 = ___ctx0;
		NullCheck(L_37);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_38 = L_37->get_L_2();
		NullCheck(L_38);
		int32_t L_39 = L_38->get_input_char_7();
		NullCheck(L_36);
		StringBuilder_t * L_40;
		L_40 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_36, ((int32_t)((uint16_t)L_39)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_41 = ___ctx0;
		NullCheck(L_41);
		L_41->set_NextState_1(7);
		return (bool)1;
	}

IL_00ff:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State5(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State5_mE6C86B1D7719B1D3F6221888C48EB1CDE5961A67 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) < ((int32_t)((int32_t)48))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		int32_t L_8 = L_7->get_input_char_7();
		if ((((int32_t)L_8) > ((int32_t)((int32_t)57))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		StringBuilder_t * L_11 = L_10->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_12 = ___ctx0;
		NullCheck(L_12);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_13 = L_12->get_L_2();
		NullCheck(L_13);
		int32_t L_14 = L_13->get_input_char_7();
		NullCheck(L_11);
		StringBuilder_t * L_15;
		L_15 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_11, ((int32_t)((uint16_t)L_14)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		L_16->set_NextState_1(6);
		return (bool)1;
	}

IL_0056:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State6(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State6_m66E66CE0CB60810EA683FA82C88281F14EBE87CD (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_010d;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((((int32_t)L_2) < ((int32_t)((int32_t)48))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) > ((int32_t)((int32_t)57))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		StringBuilder_t * L_8 = L_7->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		int32_t L_11 = L_10->get_input_char_7();
		NullCheck(L_8);
		StringBuilder_t * L_12;
		L_12 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_8, ((int32_t)((uint16_t)L_11)), /*hidden argument*/NULL);
		goto IL_010d;
	}

IL_004b:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_13 = ___ctx0;
		NullCheck(L_13);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_14 = L_13->get_L_2();
		NullCheck(L_14);
		int32_t L_15 = L_14->get_input_char_7();
		if ((((int32_t)L_15) == ((int32_t)((int32_t)32))))
		{
			goto IL_0081;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_17 = L_16->get_L_2();
		NullCheck(L_17);
		int32_t L_18 = L_17->get_input_char_7();
		if ((((int32_t)L_18) < ((int32_t)((int32_t)9))))
		{
			goto IL_0091;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_19 = ___ctx0;
		NullCheck(L_19);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_20 = L_19->get_L_2();
		NullCheck(L_20);
		int32_t L_21 = L_20->get_input_char_7();
		if ((((int32_t)L_21) > ((int32_t)((int32_t)13))))
		{
			goto IL_0091;
		}
	}

IL_0081:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		NullCheck(L_22);
		L_22->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_23 = ___ctx0;
		NullCheck(L_23);
		L_23->set_NextState_1(1);
		return (bool)1;
	}

IL_0091:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		V_0 = L_26;
		int32_t L_27 = V_0;
		if ((((int32_t)L_27) == ((int32_t)((int32_t)44))))
		{
			goto IL_00ca;
		}
	}
	{
		int32_t L_28 = V_0;
		if ((((int32_t)L_28) == ((int32_t)((int32_t)69))))
		{
			goto IL_00e5;
		}
	}
	{
		int32_t L_29 = V_0;
		if ((((int32_t)L_29) == ((int32_t)((int32_t)93))))
		{
			goto IL_00ca;
		}
	}
	{
		int32_t L_30 = V_0;
		if ((((int32_t)L_30) == ((int32_t)((int32_t)101))))
		{
			goto IL_00e5;
		}
	}
	{
		int32_t L_31 = V_0;
		if ((((int32_t)L_31) == ((int32_t)((int32_t)125))))
		{
			goto IL_00ca;
		}
	}
	{
		goto IL_010b;
	}

IL_00ca:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_32 = ___ctx0;
		NullCheck(L_32);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_33 = L_32->get_L_2();
		NullCheck(L_33);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_33, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_34 = ___ctx0;
		NullCheck(L_34);
		L_34->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_35 = ___ctx0;
		NullCheck(L_35);
		L_35->set_NextState_1(1);
		return (bool)1;
	}

IL_00e5:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_36 = ___ctx0;
		NullCheck(L_36);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_37 = L_36->get_L_2();
		NullCheck(L_37);
		StringBuilder_t * L_38 = L_37->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_39 = ___ctx0;
		NullCheck(L_39);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_40 = L_39->get_L_2();
		NullCheck(L_40);
		int32_t L_41 = L_40->get_input_char_7();
		NullCheck(L_38);
		StringBuilder_t * L_42;
		L_42 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_38, ((int32_t)((uint16_t)L_41)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_43 = ___ctx0;
		NullCheck(L_43);
		L_43->set_NextState_1(7);
		return (bool)1;
	}

IL_010b:
	{
		return (bool)0;
	}

IL_010d:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_44 = ___ctx0;
		NullCheck(L_44);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_45 = L_44->get_L_2();
		NullCheck(L_45);
		bool L_46;
		L_46 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_45, /*hidden argument*/NULL);
		if (L_46)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State7(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State7_m9F7EF6456971E38B3B90375461C1849C2FDFE758 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) < ((int32_t)((int32_t)48))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		int32_t L_8 = L_7->get_input_char_7();
		if ((((int32_t)L_8) > ((int32_t)((int32_t)57))))
		{
			goto IL_0056;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		StringBuilder_t * L_11 = L_10->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_12 = ___ctx0;
		NullCheck(L_12);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_13 = L_12->get_L_2();
		NullCheck(L_13);
		int32_t L_14 = L_13->get_input_char_7();
		NullCheck(L_11);
		StringBuilder_t * L_15;
		L_15 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_11, ((int32_t)((uint16_t)L_14)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		L_16->set_NextState_1(8);
		return (bool)1;
	}

IL_0056:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_17 = ___ctx0;
		NullCheck(L_17);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_18 = L_17->get_L_2();
		NullCheck(L_18);
		int32_t L_19 = L_18->get_input_char_7();
		V_0 = L_19;
		int32_t L_20 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_20, (int32_t)((int32_t)43))))
		{
			case 0:
			{
				goto IL_007c;
			}
			case 1:
			{
				goto IL_00a2;
			}
			case 2:
			{
				goto IL_007c;
			}
		}
	}
	{
		goto IL_00a2;
	}

IL_007c:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_21 = ___ctx0;
		NullCheck(L_21);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_22 = L_21->get_L_2();
		NullCheck(L_22);
		StringBuilder_t * L_23 = L_22->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		NullCheck(L_23);
		StringBuilder_t * L_27;
		L_27 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_23, ((int32_t)((uint16_t)L_26)), /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_28 = ___ctx0;
		NullCheck(L_28);
		L_28->set_NextState_1(8);
		return (bool)1;
	}

IL_00a2:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State8(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State8_m53CC2F244B7B9D4CE1ABB12CCF1EE50C28411853 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_00d7;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((((int32_t)L_2) < ((int32_t)((int32_t)48))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((((int32_t)L_5) > ((int32_t)((int32_t)57))))
		{
			goto IL_004b;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_7 = L_6->get_L_2();
		NullCheck(L_7);
		StringBuilder_t * L_8 = L_7->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_10 = L_9->get_L_2();
		NullCheck(L_10);
		int32_t L_11 = L_10->get_input_char_7();
		NullCheck(L_8);
		StringBuilder_t * L_12;
		L_12 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_8, ((int32_t)((uint16_t)L_11)), /*hidden argument*/NULL);
		goto IL_00d7;
	}

IL_004b:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_13 = ___ctx0;
		NullCheck(L_13);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_14 = L_13->get_L_2();
		NullCheck(L_14);
		int32_t L_15 = L_14->get_input_char_7();
		if ((((int32_t)L_15) == ((int32_t)((int32_t)32))))
		{
			goto IL_0081;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_16 = ___ctx0;
		NullCheck(L_16);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_17 = L_16->get_L_2();
		NullCheck(L_17);
		int32_t L_18 = L_17->get_input_char_7();
		if ((((int32_t)L_18) < ((int32_t)((int32_t)9))))
		{
			goto IL_0091;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_19 = ___ctx0;
		NullCheck(L_19);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_20 = L_19->get_L_2();
		NullCheck(L_20);
		int32_t L_21 = L_20->get_input_char_7();
		if ((((int32_t)L_21) > ((int32_t)((int32_t)13))))
		{
			goto IL_0091;
		}
	}

IL_0081:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		NullCheck(L_22);
		L_22->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_23 = ___ctx0;
		NullCheck(L_23);
		L_23->set_NextState_1(1);
		return (bool)1;
	}

IL_0091:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		V_0 = L_26;
		int32_t L_27 = V_0;
		if ((((int32_t)L_27) == ((int32_t)((int32_t)44))))
		{
			goto IL_00ba;
		}
	}
	{
		int32_t L_28 = V_0;
		if ((((int32_t)L_28) == ((int32_t)((int32_t)93))))
		{
			goto IL_00ba;
		}
	}
	{
		int32_t L_29 = V_0;
		if ((((int32_t)L_29) == ((int32_t)((int32_t)125))))
		{
			goto IL_00ba;
		}
	}
	{
		goto IL_00d5;
	}

IL_00ba:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_30 = ___ctx0;
		NullCheck(L_30);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_31 = L_30->get_L_2();
		NullCheck(L_31);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_31, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_32 = ___ctx0;
		NullCheck(L_32);
		L_32->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_33 = ___ctx0;
		NullCheck(L_33);
		L_33->set_NextState_1(1);
		return (bool)1;
	}

IL_00d5:
	{
		return (bool)0;
	}

IL_00d7:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_34 = ___ctx0;
		NullCheck(L_34);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_35 = L_34->get_L_2();
		NullCheck(L_35);
		bool L_36;
		L_36 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_35, /*hidden argument*/NULL);
		if (L_36)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State9(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State9_mEE20FD3A1021AF6CB90EC24356553AD01BE76D89 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)114))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)10));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State10(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State10_m04EDE6B62ECCE82BA9375B9F22612DCB2BCFF04A (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)117))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)11));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State11(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State11_m327DF2BD260C846E23D96675FA79A94D2973E738 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)101))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_0035;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(1);
		return (bool)1;
	}

IL_0035:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State12(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State12_mAFB6602BE21B771456A1FC5454BB61ADA95A2AD8 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)97))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)13));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State13(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State13_m740BE08DB72E2DB4F46CD1C2F41E71CD555AE945 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)108))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)14));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State14(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State14_m31243F312F134688D483B1063332D0DB520A0306 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)115))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)15));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State15(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State15_m7953358AA12F401EA28A677765B3B61406C68585 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)101))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_0035;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(1);
		return (bool)1;
	}

IL_0035:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State16(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State16_mA614FCE8CF680D54E9E357B649A2467AD2DE9D29 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)117))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)17));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State17(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State17_m3F88E72EC93E0C5DA1A120707C97B78045FD260E (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)108))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_002f;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)18));
		return (bool)1;
	}

IL_002f:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State18(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State18_m2BBC1AF4B2C7D69F1959374E237921BAE68A7D4B (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)108))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_0035;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(1);
		return (bool)1;
	}

IL_0035:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State19(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State19_m324D05A8BE39695DF39F31E5DC96B9DF521189F5 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_0076;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		V_0 = L_2;
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) == ((int32_t)((int32_t)34))))
		{
			goto IL_0026;
		}
	}
	{
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)((int32_t)92))))
		{
			goto IL_0042;
		}
	}
	{
		goto IL_0054;
	}

IL_0026:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_5 = ___ctx0;
		NullCheck(L_5);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_6 = L_5->get_L_2();
		NullCheck(L_6);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_6, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(((int32_t)20));
		return (bool)1;
	}

IL_0042:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		L_9->set_StateStack_3(((int32_t)19));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_10 = ___ctx0;
		NullCheck(L_10);
		L_10->set_NextState_1(((int32_t)21));
		return (bool)1;
	}

IL_0054:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_11 = ___ctx0;
		NullCheck(L_11);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_12 = L_11->get_L_2();
		NullCheck(L_12);
		StringBuilder_t * L_13 = L_12->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_14 = ___ctx0;
		NullCheck(L_14);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = L_14->get_L_2();
		NullCheck(L_15);
		int32_t L_16 = L_15->get_input_char_7();
		NullCheck(L_13);
		StringBuilder_t * L_17;
		L_17 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_13, ((int32_t)((uint16_t)L_16)), /*hidden argument*/NULL);
		goto IL_0076;
	}

IL_0076:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_18 = ___ctx0;
		NullCheck(L_18);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_19 = L_18->get_L_2();
		NullCheck(L_19);
		bool L_20;
		L_20 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_19, /*hidden argument*/NULL);
		if (L_20)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State20(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State20_m21336C730B1E0E07A31FD8814F245ECB570F599B (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)34))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_0035;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(1);
		return (bool)1;
	}

IL_0035:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State21(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State21_m0A3F50F71FDBECB94B2ECD25A517ECE79F4696C6 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		switch (((int32_t)il2cpp_codegen_subtract((int32_t)L_6, (int32_t)((int32_t)110))))
		{
			case 0:
			{
				goto IL_0080;
			}
			case 1:
			{
				goto IL_0041;
			}
			case 2:
			{
				goto IL_0041;
			}
			case 3:
			{
				goto IL_0041;
			}
			case 4:
			{
				goto IL_0080;
			}
			case 5:
			{
				goto IL_0041;
			}
			case 6:
			{
				goto IL_0080;
			}
			case 7:
			{
				goto IL_0076;
			}
		}
	}

IL_0041:
	{
		int32_t L_7 = V_0;
		if ((((int32_t)L_7) == ((int32_t)((int32_t)34))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_8 = V_0;
		if ((((int32_t)L_8) == ((int32_t)((int32_t)39))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_9 = V_0;
		if ((((int32_t)L_9) == ((int32_t)((int32_t)47))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_10 = V_0;
		if ((((int32_t)L_10) == ((int32_t)((int32_t)92))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_11 = V_0;
		if ((((int32_t)L_11) == ((int32_t)((int32_t)98))))
		{
			goto IL_0080;
		}
	}
	{
		int32_t L_12 = V_0;
		if ((((int32_t)L_12) == ((int32_t)((int32_t)102))))
		{
			goto IL_0080;
		}
	}
	{
		goto IL_00af;
	}

IL_0076:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_13 = ___ctx0;
		NullCheck(L_13);
		L_13->set_NextState_1(((int32_t)22));
		return (bool)1;
	}

IL_0080:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_14 = ___ctx0;
		NullCheck(L_14);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = L_14->get_L_2();
		NullCheck(L_15);
		StringBuilder_t * L_16 = L_15->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_17 = ___ctx0;
		NullCheck(L_17);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_18 = L_17->get_L_2();
		NullCheck(L_18);
		int32_t L_19 = L_18->get_input_char_7();
		IL2CPP_RUNTIME_CLASS_INIT(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		Il2CppChar L_20;
		L_20 = Lexer_ProcessEscChar_m70F328920DD2FD00F290F9531E700A433C6D6A56(L_19, /*hidden argument*/NULL);
		NullCheck(L_16);
		StringBuilder_t * L_21;
		L_21 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_16, L_20, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_22 = ___ctx0;
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_23 = ___ctx0;
		NullCheck(L_23);
		int32_t L_24 = L_23->get_StateStack_3();
		NullCheck(L_22);
		L_22->set_NextState_1(L_24);
		return (bool)1;
	}

IL_00af:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State22(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State22_mD78D6125E561E9F741FC55032E6135275A858246 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		V_0 = 0;
		V_1 = ((int32_t)4096);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		L_1->set_unichar_13(0);
		goto IL_00ef;
	}

IL_0019:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_2 = ___ctx0;
		NullCheck(L_2);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_3 = L_2->get_L_2();
		NullCheck(L_3);
		int32_t L_4 = L_3->get_input_char_7();
		if ((((int32_t)L_4) < ((int32_t)((int32_t)48))))
		{
			goto IL_003d;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_5 = ___ctx0;
		NullCheck(L_5);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_6 = L_5->get_L_2();
		NullCheck(L_6);
		int32_t L_7 = L_6->get_input_char_7();
		if ((((int32_t)L_7) <= ((int32_t)((int32_t)57))))
		{
			goto IL_0085;
		}
	}

IL_003d:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_9 = L_8->get_L_2();
		NullCheck(L_9);
		int32_t L_10 = L_9->get_input_char_7();
		if ((((int32_t)L_10) < ((int32_t)((int32_t)65))))
		{
			goto IL_0061;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_11 = ___ctx0;
		NullCheck(L_11);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_12 = L_11->get_L_2();
		NullCheck(L_12);
		int32_t L_13 = L_12->get_input_char_7();
		if ((((int32_t)L_13) <= ((int32_t)((int32_t)70))))
		{
			goto IL_0085;
		}
	}

IL_0061:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_14 = ___ctx0;
		NullCheck(L_14);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = L_14->get_L_2();
		NullCheck(L_15);
		int32_t L_16 = L_15->get_input_char_7();
		if ((((int32_t)L_16) < ((int32_t)((int32_t)97))))
		{
			goto IL_00ed;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_17 = ___ctx0;
		NullCheck(L_17);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_18 = L_17->get_L_2();
		NullCheck(L_18);
		int32_t L_19 = L_18->get_input_char_7();
		if ((((int32_t)L_19) > ((int32_t)((int32_t)102))))
		{
			goto IL_00ed;
		}
	}

IL_0085:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_20 = ___ctx0;
		NullCheck(L_20);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_21 = L_20->get_L_2();
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_22 = L_21;
		NullCheck(L_22);
		int32_t L_23 = L_22->get_unichar_13();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_24 = ___ctx0;
		NullCheck(L_24);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_25 = L_24->get_L_2();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_input_char_7();
		IL2CPP_RUNTIME_CLASS_INIT(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		int32_t L_27;
		L_27 = Lexer_HexValue_mFA6CB160018268AA10EDD2B42DCCAE208A1DFCE0(L_26, /*hidden argument*/NULL);
		int32_t L_28 = V_1;
		NullCheck(L_22);
		L_22->set_unichar_13(((int32_t)il2cpp_codegen_add((int32_t)L_23, (int32_t)((int32_t)il2cpp_codegen_multiply((int32_t)L_27, (int32_t)L_28)))));
		int32_t L_29 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add((int32_t)L_29, (int32_t)1));
		int32_t L_30 = V_1;
		V_1 = ((int32_t)((int32_t)L_30/(int32_t)((int32_t)16)));
		int32_t L_31 = V_0;
		if ((!(((uint32_t)L_31) == ((uint32_t)4))))
		{
			goto IL_00e8;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_32 = ___ctx0;
		NullCheck(L_32);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_33 = L_32->get_L_2();
		NullCheck(L_33);
		StringBuilder_t * L_34 = L_33->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_35 = ___ctx0;
		NullCheck(L_35);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_36 = L_35->get_L_2();
		NullCheck(L_36);
		int32_t L_37 = L_36->get_unichar_13();
		IL2CPP_RUNTIME_CLASS_INIT(Convert_tDA947A979C1DAB4F09C461FAFD94FE194743A671_il2cpp_TypeInfo_var);
		Il2CppChar L_38;
		L_38 = Convert_ToChar_m84E3CF47987D8B6F2D889D957CBFB5FD55F3DAEC(L_37, /*hidden argument*/NULL);
		NullCheck(L_34);
		StringBuilder_t * L_39;
		L_39 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_34, L_38, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_40 = ___ctx0;
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_41 = ___ctx0;
		NullCheck(L_41);
		int32_t L_42 = L_41->get_StateStack_3();
		NullCheck(L_40);
		L_40->set_NextState_1(L_42);
		return (bool)1;
	}

IL_00e8:
	{
		goto IL_00ef;
	}

IL_00ed:
	{
		return (bool)0;
	}

IL_00ef:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_43 = ___ctx0;
		NullCheck(L_43);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_44 = L_43->get_L_2();
		NullCheck(L_44);
		bool L_45;
		L_45 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_44, /*hidden argument*/NULL);
		if (L_45)
		{
			goto IL_0019;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State23(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State23_mC8795C68D9A59244275FF43A7F3C52AC082FA708 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		goto IL_0076;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		V_0 = L_2;
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) == ((int32_t)((int32_t)39))))
		{
			goto IL_0026;
		}
	}
	{
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)((int32_t)92))))
		{
			goto IL_0042;
		}
	}
	{
		goto IL_0054;
	}

IL_0026:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_5 = ___ctx0;
		NullCheck(L_5);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_6 = L_5->get_L_2();
		NullCheck(L_6);
		Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD(L_6, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(((int32_t)24));
		return (bool)1;
	}

IL_0042:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		L_9->set_StateStack_3(((int32_t)23));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_10 = ___ctx0;
		NullCheck(L_10);
		L_10->set_NextState_1(((int32_t)21));
		return (bool)1;
	}

IL_0054:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_11 = ___ctx0;
		NullCheck(L_11);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_12 = L_11->get_L_2();
		NullCheck(L_12);
		StringBuilder_t * L_13 = L_12->get_string_buffer_10();
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_14 = ___ctx0;
		NullCheck(L_14);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_15 = L_14->get_L_2();
		NullCheck(L_15);
		int32_t L_16 = L_15->get_input_char_7();
		NullCheck(L_13);
		StringBuilder_t * L_17;
		L_17 = StringBuilder_Append_m1ADA3C16E40BF253BCDB5F9579B4DBA9C3E5B22E(L_13, ((int32_t)((uint16_t)L_16)), /*hidden argument*/NULL);
		goto IL_0076;
	}

IL_0076:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_18 = ___ctx0;
		NullCheck(L_18);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_19 = L_18->get_L_2();
		NullCheck(L_19);
		bool L_20;
		L_20 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_19, /*hidden argument*/NULL);
		if (L_20)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State24(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State24_m96048BC78FAC99F972719401CC992FEFA962289C (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)39))))
		{
			goto IL_0025;
		}
	}
	{
		goto IL_0042;
	}

IL_0025:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_8 = L_7->get_L_2();
		NullCheck(L_8);
		L_8->set_input_char_7(((int32_t)34));
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		L_9->set_Return_0((bool)1);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_10 = ___ctx0;
		NullCheck(L_10);
		L_10->set_NextState_1(1);
		return (bool)1;
	}

IL_0042:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State25(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State25_m8501068D6B966EA28D99DBD9E8F52AA545DD5034 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		bool L_2;
		L_2 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_1, /*hidden argument*/NULL);
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		V_0 = L_5;
		int32_t L_6 = V_0;
		if ((((int32_t)L_6) == ((int32_t)((int32_t)42))))
		{
			goto IL_002d;
		}
	}
	{
		int32_t L_7 = V_0;
		if ((((int32_t)L_7) == ((int32_t)((int32_t)47))))
		{
			goto IL_0037;
		}
	}
	{
		goto IL_0041;
	}

IL_002d:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		L_8->set_NextState_1(((int32_t)27));
		return (bool)1;
	}

IL_0037:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_9 = ___ctx0;
		NullCheck(L_9);
		L_9->set_NextState_1(((int32_t)26));
		return (bool)1;
	}

IL_0041:
	{
		return (bool)0;
	}
}
// System.Boolean LitJson.Lexer::State26(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State26_mCDF916F6C6AD075F0DA5D73175123F11161EFC20 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	{
		goto IL_0020;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((!(((uint32_t)L_2) == ((uint32_t)((int32_t)10)))))
		{
			goto IL_0020;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		L_3->set_NextState_1(1);
		return (bool)1;
	}

IL_0020:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_4 = ___ctx0;
		NullCheck(L_4);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_5 = L_4->get_L_2();
		NullCheck(L_5);
		bool L_6;
		L_6 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_5, /*hidden argument*/NULL);
		if (L_6)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State27(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State27_m0A344540FD82E6BBA5284AFDD095FC1D6DD63030 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	{
		goto IL_0021;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((!(((uint32_t)L_2) == ((uint32_t)((int32_t)42)))))
		{
			goto IL_0021;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		L_3->set_NextState_1(((int32_t)28));
		return (bool)1;
	}

IL_0021:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_4 = ___ctx0;
		NullCheck(L_4);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_5 = L_4->get_L_2();
		NullCheck(L_5);
		bool L_6;
		L_6 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_5, /*hidden argument*/NULL);
		if (L_6)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::State28(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_State28_m18BAA53C1A2C16A866ED8B577EAD355A6A200305 (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	{
		goto IL_0041;
	}

IL_0005:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = ___ctx0;
		NullCheck(L_0);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_1 = L_0->get_L_2();
		NullCheck(L_1);
		int32_t L_2 = L_1->get_input_char_7();
		if ((!(((uint32_t)L_2) == ((uint32_t)((int32_t)42)))))
		{
			goto IL_001c;
		}
	}
	{
		goto IL_0041;
	}

IL_001c:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_3 = ___ctx0;
		NullCheck(L_3);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_4 = L_3->get_L_2();
		NullCheck(L_4);
		int32_t L_5 = L_4->get_input_char_7();
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)47)))))
		{
			goto IL_0037;
		}
	}
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = ___ctx0;
		NullCheck(L_6);
		L_6->set_NextState_1(1);
		return (bool)1;
	}

IL_0037:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_7 = ___ctx0;
		NullCheck(L_7);
		L_7->set_NextState_1(((int32_t)27));
		return (bool)1;
	}

IL_0041:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_8 = ___ctx0;
		NullCheck(L_8);
		Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * L_9 = L_8->get_L_2();
		NullCheck(L_9);
		bool L_10;
		L_10 = Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B(L_9, /*hidden argument*/NULL);
		if (L_10)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)1;
	}
}
// System.Boolean LitJson.Lexer::GetChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_GetChar_mC5D08C567C67B4205AD33688134FD00B04BE349B (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		int32_t L_0;
		L_0 = Lexer_NextChar_m195C952D3A0BA07B58CCEFED8331386DCA7BE307(__this, /*hidden argument*/NULL);
		int32_t L_1 = L_0;
		V_0 = L_1;
		__this->set_input_char_7(L_1);
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) == ((int32_t)(-1))))
		{
			goto IL_0017;
		}
	}
	{
		return (bool)1;
	}

IL_0017:
	{
		__this->set_end_of_input_4((bool)1);
		return (bool)0;
	}
}
// System.Int32 LitJson.Lexer::NextChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Lexer_NextChar_m195C952D3A0BA07B58CCEFED8331386DCA7BE307 (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->get_input_buffer_6();
		if (!L_0)
		{
			goto IL_001b;
		}
	}
	{
		int32_t L_1 = __this->get_input_buffer_6();
		V_0 = L_1;
		__this->set_input_buffer_6(0);
		int32_t L_2 = V_0;
		return L_2;
	}

IL_001b:
	{
		TextReader_t25B06DCA1906FEAD02150DB14313EBEA4CD78D2F * L_3 = __this->get_reader_8();
		NullCheck(L_3);
		int32_t L_4;
		L_4 = VirtFuncInvoker0< int32_t >::Invoke(10 /* System.Int32 System.IO.TextReader::Read() */, L_3);
		return L_4;
	}
}
// System.Boolean LitJson.Lexer::NextToken()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Lexer_NextToken_m3B975BE5BFC71722DEEED5DA1BDBFF93ABDBDCAE (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * V_0 = NULL;
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_0 = __this->get_fsm_context_5();
		NullCheck(L_0);
		L_0->set_Return_0((bool)0);
	}

IL_000c:
	{
		IL2CPP_RUNTIME_CLASS_INIT(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		StateHandlerU5BU5D_t010E0BA447A72D6422A900DDD690071C345E48A5* L_1 = ((Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields*)il2cpp_codegen_static_fields_for(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var))->get_fsm_handler_table_1();
		int32_t L_2 = __this->get_state_9();
		NullCheck(L_1);
		int32_t L_3 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_2, (int32_t)1));
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_4 = (L_1)->GetAt(static_cast<il2cpp_array_size_t>(L_3));
		V_0 = L_4;
		StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * L_5 = V_0;
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_6 = __this->get_fsm_context_5();
		NullCheck(L_5);
		bool L_7;
		L_7 = StateHandler_Invoke_m32C4C4514A6B569321462EFAD03E4CB2A10D7318(L_5, L_6, /*hidden argument*/NULL);
		if (L_7)
		{
			goto IL_0038;
		}
	}
	{
		int32_t L_8 = __this->get_input_char_7();
		JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 * L_9 = (JsonException_tA2735C182055BFA75220DCCDE86089713B736A96 *)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&JsonException_tA2735C182055BFA75220DCCDE86089713B736A96_il2cpp_TypeInfo_var)));
		JsonException__ctor_m08FC5429416650F464A767CFAB4FFEEB9712D827(L_9, L_8, /*hidden argument*/NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Lexer_NextToken_m3B975BE5BFC71722DEEED5DA1BDBFF93ABDBDCAE_RuntimeMethod_var)));
	}

IL_0038:
	{
		bool L_10 = __this->get_end_of_input_4();
		if (!L_10)
		{
			goto IL_0045;
		}
	}
	{
		return (bool)0;
	}

IL_0045:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_11 = __this->get_fsm_context_5();
		NullCheck(L_11);
		bool L_12 = L_11->get_Return_0();
		if (!L_12)
		{
			goto IL_00c1;
		}
	}
	{
		StringBuilder_t * L_13 = __this->get_string_buffer_10();
		NullCheck(L_13);
		String_t* L_14;
		L_14 = VirtFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_13);
		__this->set_string_value_11(L_14);
		StringBuilder_t * L_15 = __this->get_string_buffer_10();
		StringBuilder_t * L_16 = __this->get_string_buffer_10();
		NullCheck(L_16);
		int32_t L_17;
		L_17 = StringBuilder_get_Length_m680500263C59ACFD9582BF2AEEED8E92C87FF5C0(L_16, /*hidden argument*/NULL);
		NullCheck(L_15);
		StringBuilder_t * L_18;
		L_18 = StringBuilder_Remove_m6ABF9CF3D10160EB52E0768262A9B179F987571E(L_15, 0, L_17, /*hidden argument*/NULL);
		IL2CPP_RUNTIME_CLASS_INIT(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var);
		Int32U5BU5D_t70F1BDC14B1786481B176D6139A5E3B87DC54C32* L_19 = ((Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_StaticFields*)il2cpp_codegen_static_fields_for(Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686_il2cpp_TypeInfo_var))->get_fsm_return_table_0();
		int32_t L_20 = __this->get_state_9();
		NullCheck(L_19);
		int32_t L_21 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_20, (int32_t)1));
		int32_t L_22 = (L_19)->GetAt(static_cast<il2cpp_array_size_t>(L_21));
		__this->set_token_12(L_22);
		int32_t L_23 = __this->get_token_12();
		if ((!(((uint32_t)L_23) == ((uint32_t)((int32_t)65542)))))
		{
			goto IL_00ae;
		}
	}
	{
		int32_t L_24 = __this->get_input_char_7();
		__this->set_token_12(L_24);
	}

IL_00ae:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_25 = __this->get_fsm_context_5();
		NullCheck(L_25);
		int32_t L_26 = L_25->get_NextState_1();
		__this->set_state_9(L_26);
		return (bool)1;
	}

IL_00c1:
	{
		FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * L_27 = __this->get_fsm_context_5();
		NullCheck(L_27);
		int32_t L_28 = L_27->get_NextState_1();
		__this->set_state_9(L_28);
		goto IL_000c;
	}
}
// System.Void LitJson.Lexer::UngetChar()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Lexer_UngetChar_m02F235F161D77B8E057E4940117BCCCC9FE2F2FD (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_input_char_7();
		__this->set_input_buffer_6(L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Conversion methods for marshalling of: LitJson.ObjectMetadata
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_pinvoke(const ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58& unmarshaled, ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_pinvoke& marshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ObjectMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_pinvoke_back(const ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_pinvoke& marshaled, ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58& unmarshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ObjectMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.ObjectMetadata
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_pinvoke_cleanup(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: LitJson.ObjectMetadata
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_com(const ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58& unmarshaled, ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_com& marshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ObjectMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_com_back(const ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_com& marshaled, ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58& unmarshaled)
{
	Exception_t* ___element_type_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'element_type' of type 'ObjectMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___element_type_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.ObjectMetadata
IL2CPP_EXTERN_C void ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshal_com_cleanup(ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58_marshaled_com& marshaled)
{
}
// System.Type LitJson.ObjectMetadata::get_ElementType()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t * ObjectMetadata_get_ElementType_mE30FBB29CB6BD19E23839DF3CE55F122E1B6F9EE (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method)
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204_0_0_0_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Type_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Type_t * L_0 = __this->get_element_type_0();
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeTypeHandle_tC33965ADA3E041E0C94AF05E5CB527B56482CEF9  L_1 = { reinterpret_cast<intptr_t> (JsonData_tBA35D5CEBE411A5A8CF6860B9A14562F330C2204_0_0_0_var) };
		IL2CPP_RUNTIME_CLASS_INIT(Type_t_il2cpp_TypeInfo_var);
		Type_t * L_2;
		L_2 = Type_GetTypeFromHandle_m8BB57524FF7F9DB1803BC561D2B3A4DBACEB385E(L_1, /*hidden argument*/NULL);
		return L_2;
	}

IL_0016:
	{
		Type_t * L_3 = __this->get_element_type_0();
		return L_3;
	}
}
IL2CPP_EXTERN_C  Type_t * ObjectMetadata_get_ElementType_mE30FBB29CB6BD19E23839DF3CE55F122E1B6F9EE_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	Type_t * _returnValue;
	_returnValue = ObjectMetadata_get_ElementType_mE30FBB29CB6BD19E23839DF3CE55F122E1B6F9EE(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ObjectMetadata::set_ElementType(System.Type)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462 (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	{
		Type_t * L_0 = ___value0;
		__this->set_element_type_0(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462_AdjustorThunk (RuntimeObject * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462_inline(_thisAdjusted, ___value0, method);
}
// System.Boolean LitJson.ObjectMetadata::get_IsDictionary()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_dictionary_1();
		return L_0;
	}
}
IL2CPP_EXTERN_C  bool ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	bool _returnValue;
	_returnValue = ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D_inline(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ObjectMetadata::set_IsDictionary(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_dictionary_1(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D_AdjustorThunk (RuntimeObject * __this, bool ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D_inline(_thisAdjusted, ___value0, method);
}
// System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata> LitJson.ObjectMetadata::get_Properties()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject* L_0 = __this->get_properties_2();
		return L_0;
	}
}
IL2CPP_EXTERN_C  RuntimeObject* ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_AdjustorThunk (RuntimeObject * __this, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	RuntimeObject* _returnValue;
	_returnValue = ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline(_thisAdjusted, method);
	return _returnValue;
}
// System.Void LitJson.ObjectMetadata::set_Properties(System.Collections.Generic.IDictionary`2<System.String,LitJson.PropertyMetadata>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9 (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, RuntimeObject* ___value0, const RuntimeMethod* method)
{
	{
		RuntimeObject* L_0 = ___value0;
		__this->set_properties_2(L_0);
		return;
	}
}
IL2CPP_EXTERN_C  void ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9_AdjustorThunk (RuntimeObject * __this, RuntimeObject* ___value0, const RuntimeMethod* method)
{
	int32_t _offset = 1;
	ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * _thisAdjusted = reinterpret_cast<ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 *>(__this + _offset);
	ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9_inline(_thisAdjusted, ___value0, method);
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Conversion methods for marshalling of: LitJson.PropertyMetadata
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_pinvoke(const PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7& unmarshaled, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_pinvoke& marshaled)
{
	Exception_t* ___Info_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'Info' of type 'PropertyMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___Info_0Exception, NULL);
}
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_pinvoke_back(const PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_pinvoke& marshaled, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7& unmarshaled)
{
	Exception_t* ___Info_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'Info' of type 'PropertyMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___Info_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.PropertyMetadata
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_pinvoke_cleanup(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_pinvoke& marshaled)
{
}
// Conversion methods for marshalling of: LitJson.PropertyMetadata
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_com(const PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7& unmarshaled, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_com& marshaled)
{
	Exception_t* ___Info_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'Info' of type 'PropertyMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___Info_0Exception, NULL);
}
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_com_back(const PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_com& marshaled, PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7& unmarshaled)
{
	Exception_t* ___Info_0Exception = il2cpp_codegen_get_marshal_directive_exception("Cannot marshal field 'Info' of type 'PropertyMetadata': Reference type field marshaling is not supported.");
	IL2CPP_RAISE_MANAGED_EXCEPTION(___Info_0Exception, NULL);
}
// Conversion method for clean up from marshalling of: LitJson.PropertyMetadata
IL2CPP_EXTERN_C void PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshal_com_cleanup(PropertyMetadata_t88FB0D4EC34E2DB1FA4308D0517C3A6E98145AC7_marshaled_com& marshaled)
{
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.WrapperFactory::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WrapperFactory__ctor_m4A1E2DA9F4A8FB9E66AD67DCDA8522B4A921D169 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	__this->set_method_ptr_0(il2cpp_codegen_get_method_pointer((RuntimeMethod*)___method1));
	__this->set_method_3(___method1);
	__this->set_m_target_2(___object0);
}
// LitJson.IJsonWrapper LitJson.WrapperFactory::Invoke()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* WrapperFactory_Invoke_mCE9697E5AD2EF0751B54B4AA97B50F03AB5AA244 (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, const RuntimeMethod* method)
{
	RuntimeObject* result = NULL;
	DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* delegateArrayToInvoke = __this->get_delegates_11();
	Delegate_t** delegatesToInvoke;
	il2cpp_array_size_t length;
	if (delegateArrayToInvoke != NULL)
	{
		length = delegateArrayToInvoke->max_length;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(delegateArrayToInvoke->GetAddressAtUnchecked(0));
	}
	else
	{
		length = 1;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(&__this);
	}

	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Delegate_t* currentDelegate = delegatesToInvoke[i];
		Il2CppMethodPointer targetMethodPointer = currentDelegate->get_method_ptr_0();
		RuntimeObject* targetThis = currentDelegate->get_m_target_2();
		RuntimeMethod* targetMethod = (RuntimeMethod*)(currentDelegate->get_method_3());
		if (!il2cpp_codegen_method_is_virtual(targetMethod))
		{
			il2cpp_codegen_raise_execution_engine_exception_if_method_is_not_found(targetMethod);
		}
		bool ___methodIsStatic = MethodIsStatic(targetMethod);
		int ___parameterCount = il2cpp_codegen_method_parameter_count(targetMethod);
		if (___methodIsStatic)
		{
			if (___parameterCount == 0)
			{
				// open
				typedef RuntimeObject* (*FunctionPointerType) (const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(targetMethod);
			}
			else
			{
				// closed
				typedef RuntimeObject* (*FunctionPointerType) (void*, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(targetThis, targetMethod);
			}
		}
		else
		{
			// closed
			if (targetThis != NULL && il2cpp_codegen_method_is_virtual(targetMethod) && !il2cpp_codegen_object_is_of_sealed_type(targetThis) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = GenericInterfaceFuncInvoker0< RuntimeObject* >::Invoke(targetMethod, targetThis);
					else
						result = GenericVirtFuncInvoker0< RuntimeObject* >::Invoke(targetMethod, targetThis);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), targetThis);
					else
						result = VirtFuncInvoker0< RuntimeObject* >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), targetThis);
				}
			}
			else
			{
				typedef RuntimeObject* (*FunctionPointerType) (void*, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(targetThis, targetMethod);
			}
		}
	}
	return result;
}
// System.IAsyncResult LitJson.WrapperFactory::BeginInvoke(System.AsyncCallback,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* WrapperFactory_BeginInvoke_m1A49FF4EE7CA3CB6EE2D26786435BFBD09CAD00F (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA * ___callback0, RuntimeObject * ___object1, const RuntimeMethod* method)
{
	void *__d_args[1] = {0};
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___callback0, (RuntimeObject*)___object1);;
}
// LitJson.IJsonWrapper LitJson.WrapperFactory::EndInvoke(System.IAsyncResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* WrapperFactory_EndInvoke_m5E97605CD2E15C4CE3A35C656602509140CC8EDA (WrapperFactory_t7384989B129CBEEA8F76A8FA6C1686BE289BB149 * __this, RuntimeObject* ___result0, const RuntimeMethod* method)
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___result0, 0);
	return (RuntimeObject*)__result;;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.WriterContext::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WriterContext__ctor_m3C1DE58C4C6B33CA47203EC5B548F7AC22F97020 (WriterContext_t1BEE8D6599A10CA9B5C8B4A35D02D4F421BF34C6 * __this, const RuntimeMethod* method)
{
	{
		Object__ctor_m88880E0413421D13FD95325EDCE231707CE1F405(__this, /*hidden argument*/NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void LitJson.Lexer/StateHandler::.ctor(System.Object,System.IntPtr)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StateHandler__ctor_mFE7508C57020F710AB77252B1E6D8606780A43C5 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, RuntimeObject * ___object0, intptr_t ___method1, const RuntimeMethod* method)
{
	__this->set_method_ptr_0(il2cpp_codegen_get_method_pointer((RuntimeMethod*)___method1));
	__this->set_method_3(___method1);
	__this->set_m_target_2(___object0);
}
// System.Boolean LitJson.Lexer/StateHandler::Invoke(LitJson.FsmContext)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StateHandler_Invoke_m32C4C4514A6B569321462EFAD03E4CB2A10D7318 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, const RuntimeMethod* method)
{
	bool result = false;
	DelegateU5BU5D_t677D8FE08A5F99E8EE49150B73966CD6E9BF7DB8* delegateArrayToInvoke = __this->get_delegates_11();
	Delegate_t** delegatesToInvoke;
	il2cpp_array_size_t length;
	if (delegateArrayToInvoke != NULL)
	{
		length = delegateArrayToInvoke->max_length;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(delegateArrayToInvoke->GetAddressAtUnchecked(0));
	}
	else
	{
		length = 1;
		delegatesToInvoke = reinterpret_cast<Delegate_t**>(&__this);
	}

	for (il2cpp_array_size_t i = 0; i < length; i++)
	{
		Delegate_t* currentDelegate = delegatesToInvoke[i];
		Il2CppMethodPointer targetMethodPointer = currentDelegate->get_method_ptr_0();
		RuntimeObject* targetThis = currentDelegate->get_m_target_2();
		RuntimeMethod* targetMethod = (RuntimeMethod*)(currentDelegate->get_method_3());
		if (!il2cpp_codegen_method_is_virtual(targetMethod))
		{
			il2cpp_codegen_raise_execution_engine_exception_if_method_is_not_found(targetMethod);
		}
		bool ___methodIsStatic = MethodIsStatic(targetMethod);
		int ___parameterCount = il2cpp_codegen_method_parameter_count(targetMethod);
		if (___methodIsStatic)
		{
			if (___parameterCount == 1)
			{
				// open
				typedef bool (*FunctionPointerType) (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(___ctx0, targetMethod);
			}
			else
			{
				// closed
				typedef bool (*FunctionPointerType) (void*, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(targetThis, ___ctx0, targetMethod);
			}
		}
		else if (___parameterCount != 1)
		{
			// open
			if (il2cpp_codegen_method_is_virtual(targetMethod) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = GenericInterfaceFuncInvoker0< bool >::Invoke(targetMethod, ___ctx0);
					else
						result = GenericVirtFuncInvoker0< bool >::Invoke(targetMethod, ___ctx0);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = InterfaceFuncInvoker0< bool >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), ___ctx0);
					else
						result = VirtFuncInvoker0< bool >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), ___ctx0);
				}
			}
			else
			{
				typedef bool (*FunctionPointerType) (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *, const RuntimeMethod*);
				result = ((FunctionPointerType)targetMethodPointer)(___ctx0, targetMethod);
			}
		}
		else
		{
			// closed
			if (targetThis != NULL && il2cpp_codegen_method_is_virtual(targetMethod) && !il2cpp_codegen_object_is_of_sealed_type(targetThis) && il2cpp_codegen_delegate_has_invoker((Il2CppDelegate*)__this))
			{
				if (il2cpp_codegen_method_is_generic_instance(targetMethod))
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = GenericInterfaceFuncInvoker1< bool, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * >::Invoke(targetMethod, targetThis, ___ctx0);
					else
						result = GenericVirtFuncInvoker1< bool, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * >::Invoke(targetMethod, targetThis, ___ctx0);
				}
				else
				{
					if (il2cpp_codegen_method_is_interface_method(targetMethod))
						result = InterfaceFuncInvoker1< bool, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), il2cpp_codegen_method_get_declaring_type(targetMethod), targetThis, ___ctx0);
					else
						result = VirtFuncInvoker1< bool, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * >::Invoke(il2cpp_codegen_method_get_slot(targetMethod), targetThis, ___ctx0);
				}
			}
			else
			{
				if (targetThis == NULL)
				{
					typedef bool (*FunctionPointerType) (FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *, const RuntimeMethod*);
					result = ((FunctionPointerType)targetMethodPointer)(___ctx0, targetMethod);
				}
				else
				{
					typedef bool (*FunctionPointerType) (void*, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 *, const RuntimeMethod*);
					result = ((FunctionPointerType)targetMethodPointer)(targetThis, ___ctx0, targetMethod);
				}
			}
		}
	}
	return result;
}
// System.IAsyncResult LitJson.Lexer/StateHandler::BeginInvoke(LitJson.FsmContext,System.AsyncCallback,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* StateHandler_BeginInvoke_m7698DD24C860B16F90AD0729B116A4CC800FB172 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, FsmContext_tDA7A2C7C654D2EA2B9306C21488FA24AB961A7D6 * ___ctx0, AsyncCallback_tA7921BEF974919C46FF8F9D9867C567B200BB0EA * ___callback1, RuntimeObject * ___object2, const RuntimeMethod* method)
{
	void *__d_args[2] = {0};
	__d_args[0] = ___ctx0;
	return (RuntimeObject*)il2cpp_codegen_delegate_begin_invoke((RuntimeDelegate*)__this, __d_args, (RuntimeDelegate*)___callback1, (RuntimeObject*)___object2);;
}
// System.Boolean LitJson.Lexer/StateHandler::EndInvoke(System.IAsyncResult)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StateHandler_EndInvoke_m7CA7A173D4BD761149689A130E5486118D224318 (StateHandler_t3FCDFD1FA0B2F90C92D9DC362FE868154E464231 * __this, RuntimeObject* ___result0, const RuntimeMethod* method)
{
	RuntimeObject *__result = il2cpp_codegen_delegate_end_invoke((Il2CppAsyncResult*) ___result0, 0);
	return *(bool*)UnBox ((RuntimeObject*)__result);;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_ElementType_m3E6D395BB41A6206D0AC4290687BEABA286D77A4_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	{
		Type_t * L_0 = ___value0;
		__this->set_element_type_0(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsArray_m99C9DA38E439C9A5A5DA678FC09184FBE665ECF7_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_array_1();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsArray_m38BBB6104B5F3D3693C9337B60722DF28164626D_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_array_1(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ArrayMetadata_get_IsList_m9C216A818348058F0EE6C4AAF8ABCD338775ADB2_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_list_2();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ArrayMetadata_set_IsList_m20B189920663C68C3DA1098A0C1561C42F5B11DF_inline (ArrayMetadata_tE34DB7F3E61420A6DE6EE8A062B6A1FB485997CA * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_list_2(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_IsDictionary_m1943D1770BE202EF6BBBA75C0948AFA0EA4B305D_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, bool ___value0, const RuntimeMethod* method)
{
	{
		bool L_0 = ___value0;
		__this->set_is_dictionary_1(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_Properties_mB9C235A082E5D07F607D2B39C774ACA6DBF29BD9_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, RuntimeObject* ___value0, const RuntimeMethod* method)
{
	{
		RuntimeObject* L_0 = ___value0;
		__this->set_properties_2(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ObjectMetadata_set_ElementType_mCB8624797762F0FADABB9377877702A9D97DD462_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, Type_t * ___value0, const RuntimeMethod* method)
{
	{
		Type_t * L_0 = ___value0;
		__this->set_element_type_0(L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* ObjectMetadata_get_Properties_m66E567DFEEE58718EB43DAFEA252022CF74E77FA_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject* L_0 = __this->get_properties_2();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t JsonReader_get_Token_mDFFAF9C609B04EED344140DD6D838E80E0923919_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_token_14();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject * JsonReader_get_Value_m06699080377DC25F9C33F4CC97E4F01873D8F3AE_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		RuntimeObject * L_0 = __this->get_token_value_13();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool ObjectMetadata_get_IsDictionary_m0B855A30FD1C2847E0D9685622110254FBB8A44D_inline (ObjectMetadata_t9F05B332B0EB4CF9FE1557D93AD4DCD5D0C05F58 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_is_dictionary_1();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool JsonReader_get_SkipNonMembers_mEDC8203C6626C10C15C56850E1E1E9E113728D06_inline (JsonReader_tA482CE1B90F5FF28CD5074235BE94A3298F58842 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_skip_non_members_12();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* Lexer_get_StringValue_m785A5CBC80F0C0B2A7BB1E1BC262C501D20F5543_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		String_t* L_0 = __this->get_string_value_11();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Lexer_get_EndOfInput_m784B9BF5FECF143879FF2EDCF6F152B35437F5C0_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		bool L_0 = __this->get_end_of_input_4();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Lexer_get_Token_mB823C85371836C17C7C22FDC80088BBDE9E9D51D_inline (Lexer_tD9060ABA0F8B3028A41EC705A2892BBCBC768686 * __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_token_12();
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m129FC0ADA02FECBED3C0B1A809AE84A5AEE1CF09_inline (String_t* __this, const RuntimeMethod* method)
{
	{
		int32_t L_0 = __this->get_m_stringLength_0();
		return L_0;
	}
}
