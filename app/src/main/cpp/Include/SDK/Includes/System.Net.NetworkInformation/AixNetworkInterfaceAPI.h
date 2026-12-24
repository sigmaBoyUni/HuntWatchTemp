#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class AixNetworkInterfaceAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "AixNetworkInterfaceAPI", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T socket(int family, int type, int protocol) {
					static auto __bnm__method__ = (T(*)(int, int, int))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::socket");
					return (T)__bnm__method__(family, type, protocol);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T close(int fd) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::close");
					return (T)__bnm__method__(fd);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ioctl(int fd, BNM::Types::uint request, BNM::IL2CPP::Il2CppObject* arg) {
					static auto __bnm__method__ = (T(*)(int, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::ioctl");
					return (T)__bnm__method__(fd, request, arg);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ioctl_1(int fd, BNM::Types::uint request, BNM::IL2CPP::Il2CppObject* arg) {
					static auto __bnm__method__ = (T(*)(int, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::ioctl");
					return (T)__bnm__method__(fd, request, arg);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ioctl_2(int fd, BNM::Types::uint request, BNM::IL2CPP::Il2CppObject* arg) {
					static auto __bnm__method__ = (T(*)(int, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::ioctl");
					return (T)__bnm__method__(fd, request, arg);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ioctl_3(int fd, BNM::Types::uint request, BNM::IL2CPP::Il2CppObject* arg) {
					static auto __bnm__method__ = (T(*)(int, BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.NetworkInformation::AixNetworkInterfaceAPI::ioctl");
					return (T)__bnm__method__(fd, request, arg);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ByteArrayCopy(void* /*POINTER*/ dst, void* /*POINTER*/ src, int elements) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteArrayCopy", 3);
					return __bnm__method__(dst, src, elements);
				}
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterface[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllNetworkInterfaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllNetworkInterfaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
