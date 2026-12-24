#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class RemotingSurrogateSelector : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "RemotingSurrogateSelector", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> static T s_cachedTypeObjRef() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedTypeObjRef");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					static void set_s_cachedTypeObjRef(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_cachedTypeObjRef");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.ObjRefSurrogate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _objRefSurrogate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objRefSurrogate");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.ObjRefSurrogate */
					static void set__objRefSurrogate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objRefSurrogate");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.RemotingSurrogate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _objRemotingSurrogate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objRemotingSurrogate");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.RemotingSurrogate */
					static void set__objRemotingSurrogate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objRemotingSurrogate");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Serialization.ISurrogateSelector */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _next() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Serialization.ISurrogateSelector */
					void set__next(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_next");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSurrogate(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject** ssout) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSurrogate", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, context, ssout);
					}
					
				};
			}
		}
	}
}
