#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace SocketServer {
		namespace Security {
			class OakleyGroups

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.SocketServer.Security", "OakleyGroups", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Generator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Generator");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Generator(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Generator");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OakleyPrime768() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OakleyPrime768");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_OakleyPrime768(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OakleyPrime768");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OakleyPrime1024() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OakleyPrime1024");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_OakleyPrime1024(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OakleyPrime1024");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OakleyPrime1536() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OakleyPrime1536");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_OakleyPrime1536(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("OakleyPrime1536");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
