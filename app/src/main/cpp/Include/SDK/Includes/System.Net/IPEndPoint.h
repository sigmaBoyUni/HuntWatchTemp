#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IPEndPoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IPEndPoint", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MinPort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinPort");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MinPort(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MinPort");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxPort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxPort");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxPort(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxPort");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _address() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_address");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			void set__address(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_address");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _port() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__port(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AnyPort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AnyPort");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AnyPort(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AnyPort");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = System::Net::IPEndPoint*> static T Any() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Any");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPEndPoint */
			static void set_Any(System::Net::IPEndPoint* value) {
				static BNM::Field<System::Net::IPEndPoint*> __bnm__field__ = StaticClass().GetField("Any");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = System::Net::IPEndPoint*> static T IPv6Any() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6Any");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPEndPoint */
			static void set_IPv6Any(System::Net::IPEndPoint* value) {
				static BNM::Field<System::Net::IPEndPoint*> __bnm__field__ = StaticClass().GetField("IPv6Any");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Sockets.AddressFamily */
			template <typename T = int> T get_AddressFamily() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddressFamily", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Address() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Address(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Address", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Port(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Port", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.SocketAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Serialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.EndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* socketAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](socketAddress);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
