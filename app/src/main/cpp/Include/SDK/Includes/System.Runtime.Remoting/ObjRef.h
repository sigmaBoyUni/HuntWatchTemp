#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class ObjRef : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "ObjRef", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.IChannelInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T channel_info() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channel_info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.IChannelInfo */
				void set_channel_info(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("channel_info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T uri() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uri");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_uri(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("uri");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.IRemotingTypeInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T typeInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.IRemotingTypeInfo */
				void set_typeInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("typeInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.IEnvoyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T envoyInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("envoyInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.IEnvoyInfo */
				void set_envoyInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("envoyInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T _serverType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serverType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set__serverType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_serverType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MarshalledObjectRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalledObjectRef");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MarshalledObjectRef(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MarshalledObjectRef");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WellKnowObjectRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WellKnowObjectRef");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WellKnowObjectRef(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WellKnowObjectRef");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = System::Runtime::Remoting::ObjRef*> T DeserializeInTheCurrentDomain(int domainId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeInTheCurrentDomain", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](domainId, tInfo);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReferenceToWellKnow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReferenceToWellKnow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Remoting.IChannelInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChannelInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Remoting.IEnvoyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnvoyInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnvoyInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnvoyInfo(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnvoyInfo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.IRemotingTypeInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TypeInfo(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TypeInfo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_URI() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_URI", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_URI(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_URI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRealObject(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateChannelInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateChannelInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ServerType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
