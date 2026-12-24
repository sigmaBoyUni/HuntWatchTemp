#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SocketAddress : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SocketAddress", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv6AddressSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6AddressSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IPv6AddressSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPv6AddressSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv4AddressSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv4AddressSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IPv4AddressSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPv4AddressSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_Size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_Size(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_Buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WriteableOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WriteableOffset");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WriteableOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WriteableOffset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_changed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_changed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_changed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_changed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_hash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_hash(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_hash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Sockets.AddressFamily */
			template <typename T = int> T get_Family() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Family", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Size() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_Item(int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(int offset, BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset, $value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetIPAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetIPEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyAddressSizeIntoBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyAddressSizeIntoBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetAddressSizeOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddressSizeOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSize(BNM::Types::nuint ptr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptr);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
