#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class CADMessageBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "CADMessageBase", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _args() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object[] */
					void set__args(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_args");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _serializedArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializedArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set__serializedArgs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_serializedArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _propertyCount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_propertyCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__propertyCount(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_propertyCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CADArgHolder */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _callContext() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.CADArgHolder */
					void set__callContext(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T serializedMethod() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializedMethod");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_serializedMethod(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("serializedMethod");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Reflection.MethodBase */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Type[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetSignature(BNM::IL2CPP::Il2CppObject* methodBase, bool load) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSignature", 2);
						return __bnm__method__(methodBase, load);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T MarshalProperties(BNM::IL2CPP::Il2CppObject* dict, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalProperties", 2);
						return __bnm__method__(dict, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T UnmarshalProperties(BNM::IL2CPP::Il2CppObject* dict, int count, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmarshalProperties", 3);
						return __bnm__method__(dict, count, args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsPossibleToIgnoreMarshal(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPossibleToIgnoreMarshal", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T MarshalArgument(BNM::IL2CPP::Il2CppObject* arg, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalArgument", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg, args);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnmarshalArgument(BNM::IL2CPP::Il2CppObject* arg, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmarshalArgument", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg, args);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MarshalArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arguments, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarshalArguments", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arguments, args);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UnmarshalArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arguments, BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmarshalArguments", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arguments, args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SaveLogicalCallContext(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* serializeList) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveLogicalCallContext", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, serializeList);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLogicalCallContext(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLogicalCallContext", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
